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

// Function: sub_0042C270
// Address: 0x42c270 - 0x42cd20
void sub_0042C270_0x42c270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042C270_0x42c270");
#endif

    switch (ctx->pc) {
        case 0x42c2b0u: goto label_42c2b0;
        case 0x42c2e0u: goto label_42c2e0;
        case 0x42c308u: goto label_42c308;
        case 0x42c318u: goto label_42c318;
        case 0x42c328u: goto label_42c328;
        case 0x42c33cu: goto label_42c33c;
        case 0x42c340u: goto label_42c340;
        case 0x42c348u: goto label_42c348;
        case 0x42c3a0u: goto label_42c3a0;
        case 0x42c3acu: goto label_42c3ac;
        case 0x42c3ccu: goto label_42c3cc;
        case 0x42c428u: goto label_42c428;
        case 0x42c430u: goto label_42c430;
        case 0x42c438u: goto label_42c438;
        case 0x42c440u: goto label_42c440;
        case 0x42c448u: goto label_42c448;
        case 0x42c450u: goto label_42c450;
        case 0x42c468u: goto label_42c468;
        case 0x42c470u: goto label_42c470;
        case 0x42c480u: goto label_42c480;
        case 0x42c48cu: goto label_42c48c;
        case 0x42c49cu: goto label_42c49c;
        case 0x42c4a8u: goto label_42c4a8;
        case 0x42c4ccu: goto label_42c4cc;
        case 0x42c4d4u: goto label_42c4d4;
        case 0x42c500u: goto label_42c500;
        case 0x42c548u: goto label_42c548;
        case 0x42c550u: goto label_42c550;
        case 0x42c580u: goto label_42c580;
        case 0x42c588u: goto label_42c588;
        case 0x42c590u: goto label_42c590;
        case 0x42c598u: goto label_42c598;
        case 0x42c5acu: goto label_42c5ac;
        case 0x42c5d0u: goto label_42c5d0;
        case 0x42c5e4u: goto label_42c5e4;
        case 0x42c5ecu: goto label_42c5ec;
        case 0x42c5f4u: goto label_42c5f4;
        case 0x42c5fcu: goto label_42c5fc;
        case 0x42c618u: goto label_42c618;
        case 0x42c620u: goto label_42c620;
        case 0x42c628u: goto label_42c628;
        case 0x42c67cu: goto label_42c67c;
        case 0x42c684u: goto label_42c684;
        case 0x42c6a0u: goto label_42c6a0;
        case 0x42c6b4u: goto label_42c6b4;
        case 0x42c6e8u: goto label_42c6e8;
        case 0x42c714u: goto label_42c714;
        case 0x42c724u: goto label_42c724;
        case 0x42c730u: goto label_42c730;
        case 0x42c738u: goto label_42c738;
        case 0x42c740u: goto label_42c740;
        case 0x42c748u: goto label_42c748;
        case 0x42c750u: goto label_42c750;
        case 0x42c758u: goto label_42c758;
        case 0x42c760u: goto label_42c760;
        case 0x42c768u: goto label_42c768;
        case 0x42c770u: goto label_42c770;
        case 0x42c778u: goto label_42c778;
        case 0x42c780u: goto label_42c780;
        case 0x42c788u: goto label_42c788;
        case 0x42c798u: goto label_42c798;
        case 0x42c7f8u: goto label_42c7f8;
        case 0x42c804u: goto label_42c804;
        case 0x42c818u: goto label_42c818;
        case 0x42c828u: goto label_42c828;
        case 0x42c848u: goto label_42c848;
        case 0x42c854u: goto label_42c854;
        case 0x42c85cu: goto label_42c85c;
        case 0x42c86cu: goto label_42c86c;
        case 0x42c880u: goto label_42c880;
        case 0x42c928u: goto label_42c928;
        case 0x42c938u: goto label_42c938;
        case 0x42c940u: goto label_42c940;
        case 0x42c978u: goto label_42c978;
        case 0x42c980u: goto label_42c980;
        case 0x42c98cu: goto label_42c98c;
        case 0x42c9ccu: goto label_42c9cc;
        case 0x42c9d8u: goto label_42c9d8;
        case 0x42ca0cu: goto label_42ca0c;
        case 0x42ca18u: goto label_42ca18;
        case 0x42ca2cu: goto label_42ca2c;
        case 0x42ca34u: goto label_42ca34;
        case 0x42ca44u: goto label_42ca44;
        case 0x42ca54u: goto label_42ca54;
        case 0x42ca8cu: goto label_42ca8c;
        case 0x42ca9cu: goto label_42ca9c;
        case 0x42caacu: goto label_42caac;
        case 0x42cabcu: goto label_42cabc;
        case 0x42caccu: goto label_42cacc;
        case 0x42cad8u: goto label_42cad8;
        case 0x42cae0u: goto label_42cae0;
        case 0x42cb2cu: goto label_42cb2c;
        case 0x42cb34u: goto label_42cb34;
        case 0x42cb3cu: goto label_42cb3c;
        case 0x42cb40u: goto label_42cb40;
        case 0x42cb48u: goto label_42cb48;
        case 0x42cb60u: goto label_42cb60;
        case 0x42cb74u: goto label_42cb74;
        case 0x42cb84u: goto label_42cb84;
        case 0x42cb94u: goto label_42cb94;
        case 0x42cb9cu: goto label_42cb9c;
        case 0x42cbc8u: goto label_42cbc8;
        case 0x42cbd8u: goto label_42cbd8;
        case 0x42cc24u: goto label_42cc24;
        case 0x42cc40u: goto label_42cc40;
        case 0x42cc5cu: goto label_42cc5c;
        case 0x42cc78u: goto label_42cc78;
        case 0x42cc84u: goto label_42cc84;
        case 0x42cc98u: goto label_42cc98;
        case 0x42cca0u: goto label_42cca0;
        case 0x42ccb0u: goto label_42ccb0;
        case 0x42ccbcu: goto label_42ccbc;
        case 0x42cd10u: goto label_42cd10;
        default: break;
    }

    ctx->pc = 0x42c270u;

label_42c270:
    // 0x42c270: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x42c270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x42c274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42c274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c278: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x42c278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x42c27c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42c27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c280: 0xe7b70098  swc1        $f23, 0x98($sp)
    ctx->pc = 0x42c280u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x42c284: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42c284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42c288: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x42c288u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x42c28c: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x42c28cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x42c290: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x42c290u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x42c294: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x42c294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x42c298: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x42c298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42c29c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x42c29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x42c2a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x42c2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x42c2a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42c2a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42C2A8u;
    SET_GPR_U32(ctx, 31, 0x42C2B0u);
    ctx->pc = 0x42C2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C2A8u;
    // 0x42c2ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42C2A8u, 0x42C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C2B0u;
label_42c2b0:
    // 0x42c2b0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42c2b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42c2b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42c2b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42c2b8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x42c2b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x42c2bc: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x42c2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x42c2c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x42c2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42c2c4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x42c2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x42c2c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42c2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c2cc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42c2ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42c2d0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42c2d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42c2d4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x42c2d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x42c2d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42C2D8u;
    SET_GPR_U32(ctx, 31, 0x42C2E0u);
    ctx->pc = 0x42C2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C2D8u;
    // 0x42c2dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42C2D8u, 0x42C2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C2E0u;
label_42c2e0:
    // 0x42c2e0: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42c2e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42c2e4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42c2e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42c2e8: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x42c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x42c2ec: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x42c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x42c2f0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42c2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42c2f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42c2f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42c2f8: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x42c2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x42c2fc: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x42c2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x42c300: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x42c300u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x42c304: 0x0  nop
    ctx->pc = 0x42c304u;
    // NOP
label_42c308:
    // 0x42c308: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x42c308u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x42c30c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42c30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c310: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42C310u;
    SET_GPR_U32(ctx, 31, 0x42C318u);
    ctx->pc = 0x42C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C310u;
    // 0x42c314: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42C310u, 0x42C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C318u;
label_42c318:
    // 0x42c318: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x42c318u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c31c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42c31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c320: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42C320u;
    SET_GPR_U32(ctx, 31, 0x42C328u);
    ctx->pc = 0x42C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C320u;
    // 0x42c324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42C320u, 0x42C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C328u;
label_42c328:
    // 0x42c328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42c328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c32c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42c32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c330: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42c330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c334: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x42C334u;
    SET_GPR_U32(ctx, 31, 0x42C33Cu);
    ctx->pc = 0x42C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C334u;
    // 0x42c338: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x42C334u, 0x42C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C33Cu;
label_42c33c:
    // 0x42c33c: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x42c33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_42c340:
    // 0x42c340: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C340u;
    SET_GPR_U32(ctx, 31, 0x42C348u);
    ctx->pc = 0x42C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C340u;
    // 0x42c344: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C340u, 0x42C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C348u;
label_42c348:
    // 0x42c348: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x42c348u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x42c34c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42c34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c350: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x42c350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42c354: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x42c354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c358: 0x0  nop
    ctx->pc = 0x42c358u;
    // NOP
    // 0x42c35c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x42C35Cu;
    {
        const bool branch_taken_0x42c35c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C35Cu;
        // 0x42c360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c35c) {
            ctx->pc = 0x42C398u;
            goto label_42c398;
        }
    }
    ctx->pc = 0x42C364u;
    // 0x42c364: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x42c364u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c368: 0x0  nop
    ctx->pc = 0x42c368u;
    // NOP
    // 0x42c36c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x42C36Cu;
    {
        const bool branch_taken_0x42c36c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42c36c) {
            ctx->pc = 0x42C398u;
            goto label_42c398;
        }
    }
    ctx->pc = 0x42C374u;
    // 0x42c374: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x42c374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42c378: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42c378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c37c: 0x0  nop
    ctx->pc = 0x42c37cu;
    // NOP
    // 0x42c380: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x42C380u;
    {
        const bool branch_taken_0x42c380 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42c380) {
            ctx->pc = 0x42C398u;
            goto label_42c398;
        }
    }
    ctx->pc = 0x42C388u;
    // 0x42c388: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x42c388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c38c: 0x0  nop
    ctx->pc = 0x42c38cu;
    // NOP
    // 0x42c390: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x42C390u;
    {
        const bool branch_taken_0x42c390 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42c390) {
            ctx->pc = 0x42C394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C390u;
            // 0x42c394: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C3B0u;
            goto label_42c3b0;
        }
    }
    ctx->pc = 0x42C398u;
label_42c398:
    // 0x42c398: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42C398u;
    SET_GPR_U32(ctx, 31, 0x42C3A0u);
    ctx->pc = 0x42C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C398u;
    // 0x42c39c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42C398u, 0x42C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C3A0u;
label_42c3a0:
    // 0x42c3a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42c3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c3a4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42C3A4u;
    SET_GPR_U32(ctx, 31, 0x42C3ACu);
    ctx->pc = 0x42C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C3A4u;
    // 0x42c3a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42C3A4u, 0x42C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C3ACu;
label_42c3ac:
    // 0x42c3ac: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_42c3b0:
    // 0x42c3b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42c3b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c3b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42c3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c3b8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x42c3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x42c3bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42C3BCu;
    {
        const bool branch_taken_0x42c3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C3BCu;
        // 0x42c3c0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c3bc) {
            ctx->pc = 0x42C3CCu;
            goto label_42c3cc;
        }
    }
    ctx->pc = 0x42C3C4u;
    // 0x42c3c4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x42C3C4u;
    SET_GPR_U32(ctx, 31, 0x42C3CCu);
    ctx->pc = 0x42C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C3C4u;
    // 0x42c3c8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x42C3C4u, 0x42C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C3CCu;
label_42c3cc:
    // 0x42c3cc: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x42c3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42c3d0: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x42C3D0u;
    {
        const bool branch_taken_0x42c3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c3d0) {
            ctx->pc = 0x42C3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C3D0u;
            // 0x42c3d4: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c340;
        }
    }
    ctx->pc = 0x42C3D8u;
    // 0x42c3d8: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x42c3d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c3dc: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x42c3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x42c3e0: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x42C3E0u;
    {
        const bool branch_taken_0x42c3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C3E0u;
        // 0x42c3e4: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c3e0) {
            ctx->pc = 0x42C308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c308;
        }
    }
    ctx->pc = 0x42C3E8u;
    // 0x42c3e8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x42c3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42c3ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x42c3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42c3f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x42c3f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42c3f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x42c3f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42c3f8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x42c3f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42c3fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x42c3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42c400: 0xc7b70098  lwc1        $f23, 0x98($sp)
    ctx->pc = 0x42c400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x42c404: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x42c404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42c408: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x42c408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42c40c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x42c40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42c410: 0x3e00008  jr          $ra
    ctx->pc = 0x42C410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C410u;
        // 0x42c414: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C418u;
    // 0x42c418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42c418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42c41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c420: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42C420u;
    SET_GPR_U32(ctx, 31, 0x42C428u);
    ctx->pc = 0x42C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C420u;
    // 0x42c424: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42C420u, 0x42C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C428u;
label_42c428:
    // 0x42c428: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42C428u;
    SET_GPR_U32(ctx, 31, 0x42C430u);
    ctx->pc = 0x42C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C428u;
    // 0x42c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42C428u, 0x42C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C430u;
label_42c430:
    // 0x42c430: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42C430u;
    SET_GPR_U32(ctx, 31, 0x42C438u);
    ctx->pc = 0x42C434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C430u;
    // 0x42c434: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42C430u, 0x42C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C438u;
label_42c438:
    // 0x42c438: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x42C438u;
    SET_GPR_U32(ctx, 31, 0x42C440u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x42C438u, 0x42C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C440u;
label_42c440:
    // 0x42c440: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42C440u;
    SET_GPR_U32(ctx, 31, 0x42C448u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42C440u, 0x42C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C448u;
label_42c448:
    // 0x42c448: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42C448u;
    SET_GPR_U32(ctx, 31, 0x42C450u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42C448u, 0x42C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C450u;
label_42c450:
    // 0x42c450: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42c450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c454: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42c454u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c458: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c45c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42c45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42c460: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42C460u;
    SET_GPR_U32(ctx, 31, 0x42C468u);
    ctx->pc = 0x42C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C460u;
    // 0x42c464: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42C460u, 0x42C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C468u;
label_42c468:
    // 0x42c468: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42C468u;
    SET_GPR_U32(ctx, 31, 0x42C470u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42C468u, 0x42C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C470u;
label_42c470:
    // 0x42c470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c474: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x42c474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x42c478: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42C478u;
    SET_GPR_U32(ctx, 31, 0x42C480u);
    ctx->pc = 0x42C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C478u;
    // 0x42c47c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42C478u, 0x42C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C480u;
label_42c480:
    // 0x42c480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42c480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c484: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x42C484u;
    SET_GPR_U32(ctx, 31, 0x42C48Cu);
    ctx->pc = 0x42C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C484u;
    // 0x42c488: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x42C484u, 0x42C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C48Cu;
label_42c48c:
    // 0x42c48c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42c48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42c490: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42c490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42c494: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42C494u;
    SET_GPR_U32(ctx, 31, 0x42C49Cu);
    ctx->pc = 0x42C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C494u;
    // 0x42c498: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42C494u, 0x42C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C49Cu;
label_42c49c:
    // 0x42c49c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42c49cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42c4a0: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42C4A0u;
    SET_GPR_U32(ctx, 31, 0x42C4A8u);
    ctx->pc = 0x42C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C4A0u;
    // 0x42c4a4: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42C4A0u, 0x42C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C4A8u;
label_42c4a8:
    // 0x42c4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x42C4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C4ACu;
        // 0x42c4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C4B4u;
    // 0x42c4b4: 0x0  nop
    ctx->pc = 0x42c4b4u;
    // NOP
    // 0x42c4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42c4bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42c4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42c4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c4c4: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42C4C4u;
    SET_GPR_U32(ctx, 31, 0x42C4CCu);
    ctx->pc = 0x42C4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C4C4u;
    // 0x42c4c8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42C4C4u, 0x42C4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C4CCu;
label_42c4cc:
    // 0x42c4cc: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42C4CCu;
    SET_GPR_U32(ctx, 31, 0x42C4D4u);
    ctx->pc = 0x42C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C4CCu;
    // 0x42c4d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42C4CCu, 0x42C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C4D4u;
label_42c4d4:
    // 0x42c4d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x42c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x42c4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c4dc: 0x24427fd8  addiu       $v0, $v0, 0x7FD8
    ctx->pc = 0x42c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32728));
    // 0x42c4e0: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x42c4e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x887FDDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x887FDDu, _value); } while (0);
    // 0x42c4e4: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x42c4e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x887FDAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x887FDAu, _value); } while (0);
    // 0x42c4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x42C4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C4E8u;
        // 0x42c4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C4F0u;
    // 0x42c4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42c4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42c4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c4f8: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x42C4F8u;
    SET_GPR_U32(ctx, 31, 0x42C500u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x42C4F8u, 0x42C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C500u;
label_42c500:
    // 0x42c500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c504: 0x3e00008  jr          $ra
    ctx->pc = 0x42C504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C504u;
        // 0x42c508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C50Cu;
    // 0x42c50c: 0x0  nop
    ctx->pc = 0x42c50cu;
    // NOP
    // 0x42c510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42c514: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x42c514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x42c518: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42c51c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42c51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42c520: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42c524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42c524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42c528: 0x24467fe4  addiu       $a2, $v0, 0x7FE4
    ctx->pc = 0x42c528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32740));
    // 0x42c52c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x42c52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x42c530: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x42c530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x42c534: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x42c534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c538: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x42c538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c53c: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x42c53cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c540: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x42C540u;
    SET_GPR_U32(ctx, 31, 0x42C548u);
    ctx->pc = 0x42C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C540u;
    // 0x42c544: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x42C540u, 0x42C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C548u;
label_42c548:
    // 0x42c548: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x42C548u;
    SET_GPR_U32(ctx, 31, 0x42C550u);
    ctx->pc = 0x42C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C548u;
    // 0x42c54c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x42C548u, 0x42C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C550u;
label_42c550:
    // 0x42c550: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x42c550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x42c554: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42c554u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42c558: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42c558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42c55c: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x42c55cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x42c560: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42c560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42c564: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42c564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42c568: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42c568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42c56c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x42c56cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42c570: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42c570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42c574: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x42c574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x42c578: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x42C578u;
    SET_GPR_U32(ctx, 31, 0x42C580u);
    ctx->pc = 0x42C57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C578u;
    // 0x42c57c: 0x3c120088  lui         $s2, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x42C578u, 0x42C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C580u;
label_42c580:
    // 0x42c580: 0xc10afe0  jal         func_42BF80
    ctx->pc = 0x42C580u;
    SET_GPR_U32(ctx, 31, 0x42C588u);
    ctx->pc = 0x42BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BF80u, 0x42C580u, 0x42C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C588u;
label_42c588:
    // 0x42c588: 0xc10aff8  jal         func_42BFE0
    ctx->pc = 0x42C588u;
    SET_GPR_U32(ctx, 31, 0x42C590u);
    ctx->pc = 0x42BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BFE0u, 0x42C588u, 0x42C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C590u;
label_42c590:
    // 0x42c590: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42C590u;
    {
        const bool branch_taken_0x42c590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C590u;
        // 0x42c594: 0x2a02000b  slti        $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c590) {
            ctx->pc = 0x42C59Cu;
            goto label_42c59c;
        }
    }
    ctx->pc = 0x42C598u;
label_42c598:
    // 0x42c598: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42c598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
label_42c59c:
    // 0x42c59c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42C59Cu;
    {
        const bool branch_taken_0x42c59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C59Cu;
        // 0x42c5a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c59c) {
            ctx->pc = 0x42C5BCu;
            goto label_42c5bc;
        }
    }
    ctx->pc = 0x42C5A4u;
    // 0x42c5a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C5A4u;
    SET_GPR_U32(ctx, 31, 0x42C5ACu);
    ctx->pc = 0x42C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5A4u;
    // 0x42c5a8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C5A4u, 0x42C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5ACu;
label_42c5ac:
    // 0x42c5ac: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x42c5acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x42c5b0: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x42c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x42c5b4: 0x5462fff8  bnel        $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x42C5B4u;
    {
        const bool branch_taken_0x42c5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42c5b4) {
            ctx->pc = 0x42C5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C5B4u;
            // 0x42c5b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c598;
        }
    }
    ctx->pc = 0x42C5BCu;
label_42c5bc:
    // 0x42c5bc: 0x26517fd8  addiu       $s1, $s2, 0x7FD8
    ctx->pc = 0x42c5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
    // 0x42c5c0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x42c5c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x42c5c4: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x42c5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x42c5c8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42C5C8u;
    SET_GPR_U32(ctx, 31, 0x42C5D0u);
    ctx->pc = 0x42C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5C8u;
    // 0x42c5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42C5C8u, 0x42C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5D0u;
label_42c5d0:
    // 0x42c5d0: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x42c5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x42c5d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42C5D4u;
    {
        const bool branch_taken_0x42c5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c5d4) {
            ctx->pc = 0x42C5F4u;
            goto label_42c5f4;
        }
    }
    ctx->pc = 0x42C5DCu;
    // 0x42c5dc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42C5DCu;
    SET_GPR_U32(ctx, 31, 0x42C5E4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42C5DCu, 0x42C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5E4u;
label_42c5e4:
    // 0x42c5e4: 0xc151454  jal         func_545150
    ctx->pc = 0x42C5E4u;
    SET_GPR_U32(ctx, 31, 0x42C5ECu);
    ctx->pc = 0x42C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5E4u;
    // 0x42c5e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42C5E4u, 0x42C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5ECu;
label_42c5ec:
    // 0x42c5ec: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x42C5ECu;
    SET_GPR_U32(ctx, 31, 0x42C5F4u);
    ctx->pc = 0x42C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5ECu;
    // 0x42c5f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x42C5ECu, 0x42C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5F4u;
label_42c5f4:
    // 0x42c5f4: 0xc181556  jal         func_605558
    ctx->pc = 0x42C5F4u;
    SET_GPR_U32(ctx, 31, 0x42C5FCu);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x42C5F4u, 0x42C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5FCu;
label_42c5fc:
    // 0x42c5fc: 0xa2407fd8  sb          $zero, 0x7FD8($s2)
    ctx->pc = 0x42c5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32728), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42c600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c604: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x42c604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x42c608: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x42c608u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c60c: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x42c60cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c610: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42C610u;
    SET_GPR_U32(ctx, 31, 0x42C618u);
    ctx->pc = 0x42C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C610u;
    // 0x42c614: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42C610u, 0x42C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C618u;
label_42c618:
    // 0x42c618: 0xc14b026  jal         func_52C098
    ctx->pc = 0x42C618u;
    SET_GPR_U32(ctx, 31, 0x42C620u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x42C618u, 0x42C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C620u;
label_42c620:
    // 0x42c620: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42C620u;
    SET_GPR_U32(ctx, 31, 0x42C628u);
    ctx->pc = 0x42C624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C620u;
    // 0x42c624: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42C620u, 0x42C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C628u;
label_42c628:
    // 0x42c628: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42c628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42c62c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42c62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42c630: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42c630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42c634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42c634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42c638: 0x3e00008  jr          $ra
    ctx->pc = 0x42C638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C638u;
        // 0x42c63c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C640u;
    // 0x42c640: 0x3e00008  jr          $ra
    ctx->pc = 0x42C640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C648u;
    // 0x42c648: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42c648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42c64c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x42c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x42c650: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42c654: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42c654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42c658: 0x24707fd8  addiu       $s0, $v1, 0x7FD8
    ctx->pc = 0x42c658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 32728));
    // 0x42c65c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x42c65cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x42c660: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x42c660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c668: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x42c668u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887FDDu));
    // 0x42c66c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x42C66Cu;
    {
        const bool branch_taken_0x42c66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C66Cu;
        // 0x42c670: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c66c) {
            ctx->pc = 0x42C6BCu;
            goto label_42c6bc;
        }
    }
    ctx->pc = 0x42C674u;
    // 0x42c674: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42C674u;
    SET_GPR_U32(ctx, 31, 0x42C67Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42C674u, 0x42C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C67Cu;
label_42c67c:
    // 0x42c67c: 0xc151454  jal         func_545150
    ctx->pc = 0x42C67Cu;
    SET_GPR_U32(ctx, 31, 0x42C684u);
    ctx->pc = 0x42C680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C67Cu;
    // 0x42c680: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42C67Cu, 0x42C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C684u;
label_42c684:
    // 0x42c684: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x42c684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x42c688: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x42c688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x42c68c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x42c68cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x42c690: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x42C690u;
    {
        const bool branch_taken_0x42c690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C690u;
        // 0x42c694: 0x26237fd8  addiu       $v1, $s1, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c690) {
            ctx->pc = 0x42C6C0u;
            goto label_42c6c0;
        }
    }
    ctx->pc = 0x42C698u;
    // 0x42c698: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42C698u;
    SET_GPR_U32(ctx, 31, 0x42C6A0u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42C698u, 0x42C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C6A0u;
label_42c6a0:
    // 0x42c6a0: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x42c6a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x42c6a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42C6A4u;
    {
        const bool branch_taken_0x42c6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C6A4u;
        // 0x42c6a8: 0x26237fd8  addiu       $v1, $s1, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c6a4) {
            ctx->pc = 0x42C6C0u;
            goto label_42c6c0;
        }
    }
    ctx->pc = 0x42C6ACu;
    // 0x42c6ac: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42C6ACu;
    SET_GPR_U32(ctx, 31, 0x42C6B4u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42C6ACu, 0x42C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C6B4u;
label_42c6b4:
    // 0x42c6b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c6b8: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x42c6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
label_42c6bc:
    // 0x42c6bc: 0x26237fd8  addiu       $v1, $s1, 0x7FD8
    ctx->pc = 0x42c6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32728));
label_42c6c0:
    // 0x42c6c0: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42c6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42c6c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42c6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42c6c8: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x42c6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42c6cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42c6ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42c6d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42c6d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c6d4: 0x0  nop
    ctx->pc = 0x42c6d4u;
    // NOP
    // 0x42c6d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42C6D8u;
    {
        const bool branch_taken_0x42c6d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C6D8u;
        // 0x42c6dc: 0xe4600014  swc1        $f0, 0x14($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c6d8) {
            ctx->pc = 0x42C6E8u;
            goto label_42c6e8;
        }
    }
    ctx->pc = 0x42C6E0u;
    // 0x42c6e0: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42C6E0u;
    SET_GPR_U32(ctx, 31, 0x42C6E8u);
    ctx->pc = 0x42C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C6E0u;
    // 0x42c6e4: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42C6E0u, 0x42C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C6E8u;
label_42c6e8:
    // 0x42c6e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42c6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42c6ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42c6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42c6f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c6f4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x42c6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42c6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x42C6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C6F8u;
        // 0x42c6fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C700u;
    // 0x42c700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42c700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42c704: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42c708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c70c: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x42C70Cu;
    SET_GPR_U32(ctx, 31, 0x42C714u);
    ctx->pc = 0x42C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C70Cu;
    // 0x42c710: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x42C70Cu, 0x42C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C714u;
label_42c714:
    // 0x42c714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c718: 0x26107fd8  addiu       $s0, $s0, 0x7FD8
    ctx->pc = 0x42c718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32728));
    // 0x42c71c: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x42C71Cu;
    SET_GPR_U32(ctx, 31, 0x42C724u);
    ctx->pc = 0x42C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C71Cu;
    // 0x42c720: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x42C71Cu, 0x42C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C724u;
label_42c724:
    // 0x42c724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42c724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c728: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x42C728u;
    SET_GPR_U32(ctx, 31, 0x42C730u);
    ctx->pc = 0x42C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C728u;
    // 0x42c72c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x42C728u, 0x42C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C730u;
label_42c730:
    // 0x42c730: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x42C730u;
    SET_GPR_U32(ctx, 31, 0x42C738u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x42C730u, 0x42C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C738u;
label_42c738:
    // 0x42c738: 0xc183542  jal         func_60D508
    ctx->pc = 0x42C738u;
    SET_GPR_U32(ctx, 31, 0x42C740u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x42C738u, 0x42C740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C740u;
label_42c740:
    // 0x42c740: 0xc10b09c  jal         func_42C270
    ctx->pc = 0x42C740u;
    SET_GPR_U32(ctx, 31, 0x42C748u);
    ctx->pc = 0x42C270u;
    goto label_42c270;
    ctx->pc = 0x42C748u;
label_42c748:
    // 0x42c748: 0xc17384a  jal         func_5CE128
    ctx->pc = 0x42C748u;
    SET_GPR_U32(ctx, 31, 0x42C750u);
    ctx->pc = 0x5CE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CE128u, 0x42C748u, 0x42C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C750u;
label_42c750:
    // 0x42c750: 0xc181590  jal         func_605640
    ctx->pc = 0x42C750u;
    SET_GPR_U32(ctx, 31, 0x42C758u);
    ctx->pc = 0x605640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605640u, 0x42C750u, 0x42C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C758u;
label_42c758:
    // 0x42c758: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42C758u;
    SET_GPR_U32(ctx, 31, 0x42C760u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42C758u, 0x42C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C760u;
label_42c760:
    // 0x42c760: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42C760u;
    SET_GPR_U32(ctx, 31, 0x42C768u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42C760u, 0x42C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C768u;
label_42c768:
    // 0x42c768: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42C768u;
    SET_GPR_U32(ctx, 31, 0x42C770u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42C768u, 0x42C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C770u;
label_42c770:
    // 0x42c770: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42C770u;
    SET_GPR_U32(ctx, 31, 0x42C778u);
    ctx->pc = 0x42C774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C770u;
    // 0x42c774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42C770u, 0x42C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C778u;
label_42c778:
    // 0x42c778: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42C778u;
    SET_GPR_U32(ctx, 31, 0x42C780u);
    ctx->pc = 0x42C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C778u;
    // 0x42c77c: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42C778u, 0x42C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C780u;
label_42c780:
    // 0x42c780: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42C780u;
    SET_GPR_U32(ctx, 31, 0x42C788u);
    ctx->pc = 0x42C784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C780u;
    // 0x42c784: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42C780u, 0x42C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C788u;
label_42c788:
    // 0x42c788: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x42c788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x42c78c: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x42c78cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c790: 0xc15da80  jal         func_576A00
    ctx->pc = 0x42C790u;
    SET_GPR_U32(ctx, 31, 0x42C798u);
    ctx->pc = 0x42C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C790u;
    // 0x42c794: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x42C790u, 0x42C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C798u;
label_42c798:
    // 0x42c798: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42c798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42c79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x42C7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C7A0u;
        // 0x42c7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C7A8u;
    // 0x42c7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x42C7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C7B0u;
    // 0x42c7b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x42c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x42c7b4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x42c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x42c7b8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x42c7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x42c7bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x42c7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x42c7c0: 0x24707fd8  addiu       $s0, $v1, 0x7FD8
    ctx->pc = 0x42c7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 32728));
    // 0x42c7c4: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x42c7c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x42c7c8: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x42c7c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c7cc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x42c7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x42c7d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x42c7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x42c7d4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x42c7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x42c7d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x42c7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x42c7dc: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x42c7dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x42c7e0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x42c7e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x42c7e4: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x42c7e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887FDCu));
    // 0x42c7e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x42C7E8u;
    {
        const bool branch_taken_0x42c7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C7E8u;
        // 0x42c7ec: 0x46006586  mov.s       $f22, $f12 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c7e8) {
            ctx->pc = 0x42C830u;
            goto label_42c830;
        }
    }
    ctx->pc = 0x42C7F0u;
    // 0x42c7f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C7F0u;
    SET_GPR_U32(ctx, 31, 0x42C7F8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C7F0u, 0x42C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C7F8u;
label_42c7f8:
    // 0x42c7f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c7fc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x42C7FCu;
    SET_GPR_U32(ctx, 31, 0x42C804u);
    ctx->pc = 0x42C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C7FCu;
    // 0x42c800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x42C7FCu, 0x42C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C804u;
label_42c804:
    // 0x42c804: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x42c804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42c808: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x42C808u;
    {
        const bool branch_taken_0x42c808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x42C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C808u;
        // 0x42c80c: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c808) {
            ctx->pc = 0x42C834u;
            goto label_42c834;
        }
    }
    ctx->pc = 0x42C810u;
    // 0x42c810: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42C810u;
    SET_GPR_U32(ctx, 31, 0x42C818u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42C810u, 0x42C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C818u;
label_42c818:
    // 0x42c818: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42C818u;
    {
        const bool branch_taken_0x42c818 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x42C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C818u;
        // 0x42c81c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c818) {
            ctx->pc = 0x42C82Cu;
            goto label_42c82c;
        }
    }
    ctx->pc = 0x42C820u;
    // 0x42c820: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42C820u;
    SET_GPR_U32(ctx, 31, 0x42C828u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42C820u, 0x42C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C828u;
label_42c828:
    // 0x42c828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42c82c:
    // 0x42c82c: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x42c82cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
label_42c830:
    // 0x42c830: 0x26517fd8  addiu       $s1, $s2, 0x7FD8
    ctx->pc = 0x42c830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
label_42c834:
    // 0x42c834: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x42c834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x42c838: 0x1440007a  bnez        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x42C838u;
    {
        const bool branch_taken_0x42c838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c838) {
            ctx->pc = 0x42CA24u;
            goto label_42ca24;
        }
    }
    ctx->pc = 0x42C840u;
    // 0x42c840: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C840u;
    SET_GPR_U32(ctx, 31, 0x42C848u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C840u, 0x42C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C848u;
label_42c848:
    // 0x42c848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c84c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x42C84Cu;
    SET_GPR_U32(ctx, 31, 0x42C854u);
    ctx->pc = 0x42C850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C84Cu;
    // 0x42c850: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x42C84Cu, 0x42C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C854u;
label_42c854:
    // 0x42c854: 0xc147480  jal         func_51D200
    ctx->pc = 0x42C854u;
    SET_GPR_U32(ctx, 31, 0x42C85Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42C854u, 0x42C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C85Cu;
label_42c85c:
    // 0x42c85c: 0x96250008  lhu         $a1, 0x8($s1)
    ctx->pc = 0x42c85cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x42c860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42c860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c864: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C864u;
    SET_GPR_U32(ctx, 31, 0x42C86Cu);
    ctx->pc = 0x42C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C864u;
    // 0x42c868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C864u, 0x42C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C86Cu;
label_42c86c:
    // 0x42c86c: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x42C86Cu;
    {
        const bool branch_taken_0x42c86c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C86Cu;
        // 0x42c870: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c86c) {
            ctx->pc = 0x42C890u;
            goto label_42c890;
        }
    }
    ctx->pc = 0x42C874u;
    // 0x42c874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c878: 0xc147480  jal         func_51D200
    ctx->pc = 0x42C878u;
    SET_GPR_U32(ctx, 31, 0x42C880u);
    ctx->pc = 0x42C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C878u;
    // 0x42c87c: 0xa2220003  sb          $v0, 0x3($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42C878u, 0x42C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C880u;
label_42c880:
    // 0x42c880: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x42c880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42c884: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x42c884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x42c888: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x42C888u;
    {
        const bool branch_taken_0x42c888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C888u;
        // 0x42c88c: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c888) {
            ctx->pc = 0x42C9B4u;
            goto label_42c9b4;
        }
    }
    ctx->pc = 0x42C890u;
label_42c890:
    // 0x42c890: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42c890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42c894: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42c894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42c898: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c89c: 0x0  nop
    ctx->pc = 0x42c89cu;
    // NOP
    // 0x42c8a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42c8a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8a4: 0x0  nop
    ctx->pc = 0x42c8a4u;
    // NOP
    // 0x42c8a8: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x42C8A8u;
    {
        const bool branch_taken_0x42c8a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C8A8u;
        // 0x42c8ac: 0x92427fd8  lbu         $v0, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c8a8) {
            ctx->pc = 0x42C908u;
            goto label_42c908;
        }
    }
    ctx->pc = 0x42C8B0u;
    // 0x42c8b0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42c8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42c8b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42c8b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42c8b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c8bc: 0x0  nop
    ctx->pc = 0x42c8bcu;
    // NOP
    // 0x42c8c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42c8c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8c4: 0x0  nop
    ctx->pc = 0x42c8c4u;
    // NOP
    // 0x42c8c8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x42C8C8u;
    {
        const bool branch_taken_0x42c8c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C8C8u;
        // 0x42c8cc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c8c8) {
            ctx->pc = 0x42C908u;
            goto label_42c908;
        }
    }
    ctx->pc = 0x42C8D0u;
    // 0x42c8d0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42c8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42c8d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c8d8: 0x0  nop
    ctx->pc = 0x42c8d8u;
    // NOP
    // 0x42c8dc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42c8dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8e0: 0x0  nop
    ctx->pc = 0x42c8e0u;
    // NOP
    // 0x42c8e4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x42C8E4u;
    {
        const bool branch_taken_0x42c8e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42c8e4) {
            ctx->pc = 0x42C908u;
            goto label_42c908;
        }
    }
    ctx->pc = 0x42C8ECu;
    // 0x42c8ec: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42c8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42c8f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c8f4: 0x0  nop
    ctx->pc = 0x42c8f4u;
    // NOP
    // 0x42c8f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42c8f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8fc: 0x0  nop
    ctx->pc = 0x42c8fcu;
    // NOP
    // 0x42c900: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x42C900u;
    {
        const bool branch_taken_0x42c900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42c900) {
            ctx->pc = 0x42C920u;
            goto label_42c920;
        }
    }
    ctx->pc = 0x42C908u;
label_42c908:
    // 0x42c908: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x42C908u;
    {
        const bool branch_taken_0x42c908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C908u;
        // 0x42c90c: 0x26437fd8  addiu       $v1, $s2, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c908) {
            ctx->pc = 0x42C9B4u;
            goto label_42c9b4;
        }
    }
    ctx->pc = 0x42C910u;
    // 0x42c910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c914: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x42c914u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x42c918: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x42C918u;
    {
        const bool branch_taken_0x42c918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C918u;
        // 0x42c91c: 0xa2427fd8  sb          $v0, 0x7FD8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 32728), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c918) {
            ctx->pc = 0x42C9B4u;
            goto label_42c9b4;
        }
    }
    ctx->pc = 0x42C920u;
label_42c920:
    // 0x42c920: 0xc147480  jal         func_51D200
    ctx->pc = 0x42C920u;
    SET_GPR_U32(ctx, 31, 0x42C928u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42C920u, 0x42C928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C928u;
label_42c928:
    // 0x42c928: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x42C928u;
    {
        const bool branch_taken_0x42c928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c928) {
            ctx->pc = 0x42C92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C928u;
            // 0x42c92c: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C9B8u;
            goto label_42c9b8;
        }
    }
    ctx->pc = 0x42C930u;
    // 0x42c930: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C930u;
    SET_GPR_U32(ctx, 31, 0x42C938u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C930u, 0x42C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C938u;
label_42c938:
    // 0x42c938: 0xc1481a0  jal         func_520680
    ctx->pc = 0x42C938u;
    SET_GPR_U32(ctx, 31, 0x42C940u);
    ctx->pc = 0x42C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C938u;
    // 0x42c93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x42C938u, 0x42C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C940u;
label_42c940:
    // 0x42c940: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x42C940u;
    {
        const bool branch_taken_0x42c940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c940) {
            ctx->pc = 0x42C944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C940u;
            // 0x42c944: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C9B8u;
            goto label_42c9b8;
        }
    }
    ctx->pc = 0x42C948u;
    // 0x42c948: 0x92427fd8  lbu         $v0, 0x7FD8($s2)
    ctx->pc = 0x42c948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
    // 0x42c94c: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x42C94Cu;
    {
        const bool branch_taken_0x42c94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c94c) {
            ctx->pc = 0x42C950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C94Cu;
            // 0x42c950: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C9B8u;
            goto label_42c9b8;
        }
    }
    ctx->pc = 0x42C954u;
    // 0x42c954: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x42c954u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c958: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42c958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42c95c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42c95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42c960: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42c960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42c964: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42c964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42c968: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42c968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c96c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x42c96cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c970: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x42c970u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42c974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42c978:
    // 0x42c978: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C978u;
    SET_GPR_U32(ctx, 31, 0x42C980u);
    ctx->pc = 0x42C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C978u;
    // 0x42c97c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C978u, 0x42C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C980u;
label_42c980:
    // 0x42c980: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x42c980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x42c984: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x42C984u;
    SET_GPR_U32(ctx, 31, 0x42C98Cu);
    ctx->pc = 0x42C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C984u;
    // 0x42c988: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x42C984u, 0x42C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C98Cu;
label_42c98c:
    // 0x42c98c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42c98cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c990: 0x0  nop
    ctx->pc = 0x42c990u;
    // NOP
    // 0x42c994: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42C994u;
    {
        const bool branch_taken_0x42c994 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C994u;
        // 0x42c998: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c994) {
            ctx->pc = 0x42C9A4u;
            goto label_42c9a4;
        }
    }
    ctx->pc = 0x42C99Cu;
    // 0x42c99c: 0xa2717fd8  sb          $s1, 0x7FD8($s3)
    ctx->pc = 0x42c99cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 32728), (uint8_t)GPR_U32(ctx, 17));
    // 0x42c9a0: 0xe6940014  swc1        $f20, 0x14($s4)
    ctx->pc = 0x42c9a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_42c9a4:
    // 0x42c9a4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x42c9a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x42c9a8: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x42c9a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42c9ac: 0x5460fff2  bnel        $v1, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x42C9ACu;
    {
        const bool branch_taken_0x42c9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c9ac) {
            ctx->pc = 0x42C9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C9ACu;
            // 0x42c9b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c978;
        }
    }
    ctx->pc = 0x42C9B4u;
label_42c9b4:
    // 0x42c9b4: 0x26517fd8  addiu       $s1, $s2, 0x7FD8
    ctx->pc = 0x42c9b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
label_42c9b8:
    // 0x42c9b8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x42c9b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x42c9bc: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x42C9BCu;
    {
        const bool branch_taken_0x42c9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C9BCu;
        // 0x42c9c0: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c9bc) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42C9C4u;
    // 0x42c9c4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C9C4u;
    SET_GPR_U32(ctx, 31, 0x42C9CCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C9C4u, 0x42C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C9CCu;
label_42c9cc:
    // 0x42c9cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c9d0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x42C9D0u;
    SET_GPR_U32(ctx, 31, 0x42C9D8u);
    ctx->pc = 0x42C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C9D0u;
    // 0x42c9d4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x42C9D0u, 0x42C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C9D8u;
label_42c9d8:
    // 0x42c9d8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x42c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42c9dc: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x42C9DCu;
    {
        const bool branch_taken_0x42c9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x42C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C9DCu;
        // 0x42c9e0: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c9dc) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42C9E4u;
    // 0x42c9e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x42c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42c9e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x42c9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42c9ec: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x42C9ECu;
    {
        const bool branch_taken_0x42c9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C9ECu;
        // 0x42c9f0: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c9ec) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42C9F4u;
    // 0x42c9f4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x42c9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42c9f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42c9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42c9fc: 0x24a58298  addiu       $a1, $a1, -0x7D68
    ctx->pc = 0x42c9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935192));
    // 0x42ca00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ca04: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42CA04u;
    SET_GPR_U32(ctx, 31, 0x42CA0Cu);
    ctx->pc = 0x42CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA04u;
    // 0x42ca08: 0x2406ffce  addiu       $a2, $zero, -0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42CA04u, 0x42CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA0Cu;
label_42ca0c:
    // 0x42ca0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42ca0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ca10: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42CA10u;
    SET_GPR_U32(ctx, 31, 0x42CA18u);
    ctx->pc = 0x42CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA10u;
    // 0x42ca14: 0x2404ffce  addiu       $a0, $zero, -0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42CA10u, 0x42CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA18u;
label_42ca18:
    // 0x42ca18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42ca1c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x42CA1Cu;
    {
        const bool branch_taken_0x42ca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA1Cu;
        // 0x42ca20: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca1c) {
            ctx->pc = 0x42CA54u;
            goto label_42ca54;
        }
    }
    ctx->pc = 0x42CA24u;
label_42ca24:
    // 0x42ca24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42CA24u;
    SET_GPR_U32(ctx, 31, 0x42CA2Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42CA24u, 0x42CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA2Cu;
label_42ca2c:
    // 0x42ca2c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x42CA2Cu;
    SET_GPR_U32(ctx, 31, 0x42CA34u);
    ctx->pc = 0x42CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA2Cu;
    // 0x42ca30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x42CA2Cu, 0x42CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA34u;
label_42ca34:
    // 0x42ca34: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42CA34u;
    {
        const bool branch_taken_0x42ca34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42ca34) {
            ctx->pc = 0x42CA4Cu;
            goto label_42ca4c;
        }
    }
    ctx->pc = 0x42CA3Cu;
    // 0x42ca3c: 0xc10af72  jal         func_42BDC8
    ctx->pc = 0x42CA3Cu;
    SET_GPR_U32(ctx, 31, 0x42CA44u);
    ctx->pc = 0x42BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BDC8u, 0x42CA3Cu, 0x42CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA44u;
label_42ca44:
    // 0x42ca44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42CA44u;
    {
        const bool branch_taken_0x42ca44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA44u;
        // 0x42ca48: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca44) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42CA4Cu;
label_42ca4c:
    // 0x42ca4c: 0xc10af5e  jal         func_42BD78
    ctx->pc = 0x42CA4Cu;
    SET_GPR_U32(ctx, 31, 0x42CA54u);
    ctx->pc = 0x42BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BD78u, 0x42CA4Cu, 0x42CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA54u;
label_42ca54:
    // 0x42ca54: 0x92437fd8  lbu         $v1, 0x7FD8($s2)
    ctx->pc = 0x42ca54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
label_42ca58:
    // 0x42ca58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42ca58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42ca5c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x42CA5Cu;
    {
        const bool branch_taken_0x42ca5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA5Cu;
        // 0x42ca60: 0x26447fd8  addiu       $a0, $s2, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca5c) {
            ctx->pc = 0x42CAD8u;
            goto label_42cad8;
        }
    }
    ctx->pc = 0x42CA64u;
    // 0x42ca64: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x42ca64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42ca68: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42ca68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42ca6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42ca6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42ca70: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x42ca70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x42ca74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42ca74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ca78: 0x0  nop
    ctx->pc = 0x42ca78u;
    // NOP
    // 0x42ca7c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x42CA7Cu;
    {
        const bool branch_taken_0x42ca7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA7Cu;
        // 0x42ca80: 0xe4800014  swc1        $f0, 0x14($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca7c) {
            ctx->pc = 0x42CAD8u;
            goto label_42cad8;
        }
    }
    ctx->pc = 0x42CA84u;
    // 0x42ca84: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42CA84u;
    SET_GPR_U32(ctx, 31, 0x42CA8Cu);
    ctx->pc = 0x42CA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA84u;
    // 0x42ca88: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42CA84u, 0x42CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA8Cu;
label_42ca8c:
    // 0x42ca8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42CA8Cu;
    {
        const bool branch_taken_0x42ca8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42ca8c) {
            ctx->pc = 0x42CAA4u;
            goto label_42caa4;
        }
    }
    ctx->pc = 0x42CA94u;
    // 0x42ca94: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42CA94u;
    SET_GPR_U32(ctx, 31, 0x42CA9Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42CA94u, 0x42CA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA9Cu;
label_42ca9c:
    // 0x42ca9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x42CA9Cu;
    {
        const bool branch_taken_0x42ca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42ca9c) {
            ctx->pc = 0x42CAD8u;
            goto label_42cad8;
        }
    }
    ctx->pc = 0x42CAA4u;
label_42caa4:
    // 0x42caa4: 0xc147480  jal         func_51D200
    ctx->pc = 0x42CAA4u;
    SET_GPR_U32(ctx, 31, 0x42CAACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42CAA4u, 0x42CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CAACu;
label_42caac:
    // 0x42caac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42CAACu;
    {
        const bool branch_taken_0x42caac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42caac) {
            ctx->pc = 0x42CACCu;
            goto label_42cacc;
        }
    }
    ctx->pc = 0x42CAB4u;
    // 0x42cab4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42CAB4u;
    SET_GPR_U32(ctx, 31, 0x42CABCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42CAB4u, 0x42CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CABCu;
label_42cabc:
    // 0x42cabc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42cabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cac0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x42cac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42cac4: 0xc147406  jal         func_51D018
    ctx->pc = 0x42CAC4u;
    SET_GPR_U32(ctx, 31, 0x42CACCu);
    ctx->pc = 0x42CAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CAC4u;
    // 0x42cac8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x42CAC4u, 0x42CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CACCu;
label_42cacc:
    // 0x42cacc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42caccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42cad0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42CAD0u;
    SET_GPR_U32(ctx, 31, 0x42CAD8u);
    ctx->pc = 0x42CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CAD0u;
    // 0x42cad4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42CAD0u, 0x42CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CAD8u;
label_42cad8:
    // 0x42cad8: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42CAD8u;
    SET_GPR_U32(ctx, 31, 0x42CAE0u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42CAD8u, 0x42CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CAE0u;
label_42cae0:
    // 0x42cae0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x42cae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42cae4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x42cae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42cae8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x42cae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42caec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x42caecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42caf0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x42caf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42caf4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x42caf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42caf8: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x42caf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42cafc: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x42cafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42cb00: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x42cb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42cb04: 0x3e00008  jr          $ra
    ctx->pc = 0x42CB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CB04u;
        // 0x42cb08: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CB0Cu;
    // 0x42cb0c: 0x0  nop
    ctx->pc = 0x42cb0cu;
    // NOP
    // 0x42cb10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42cb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42cb14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42cb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42cb18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42cb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42cb1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42cb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cb20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cb24: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42CB24u;
    SET_GPR_U32(ctx, 31, 0x42CB2Cu);
    ctx->pc = 0x42CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB24u;
    // 0x42cb28: 0x24110016  addiu       $s1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42CB24u, 0x42CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB2Cu;
label_42cb2c:
    // 0x42cb2c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42CB2Cu;
    SET_GPR_U32(ctx, 31, 0x42CB34u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42CB2Cu, 0x42CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB34u;
label_42cb34:
    // 0x42cb34: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42CB34u;
    SET_GPR_U32(ctx, 31, 0x42CB3Cu);
    ctx->pc = 0x42CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB34u;
    // 0x42cb38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42CB34u, 0x42CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB3Cu;
label_42cb3c:
    // 0x42cb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42cb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_42cb40:
    // 0x42cb40: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42CB40u;
    SET_GPR_U32(ctx, 31, 0x42CB48u);
    ctx->pc = 0x42CB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB40u;
    // 0x42cb44: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42CB40u, 0x42CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB48u;
label_42cb48:
    // 0x42cb48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42cb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cb4c: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x42cb4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x42cb50: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42CB50u;
    {
        const bool branch_taken_0x42cb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x42CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CB50u;
        // 0x42cb54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cb50) {
            ctx->pc = 0x42CB60u;
            goto label_42cb60;
        }
    }
    ctx->pc = 0x42CB58u;
    // 0x42cb58: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42CB58u;
    SET_GPR_U32(ctx, 31, 0x42CB60u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42CB58u, 0x42CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB60u;
label_42cb60:
    // 0x42cb60: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42cb60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42cb64: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x42CB64u;
    {
        const bool branch_taken_0x42cb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CB64u;
        // 0x42cb68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cb64) {
            ctx->pc = 0x42CB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42cb40;
        }
    }
    ctx->pc = 0x42CB6Cu;
    // 0x42cb6c: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42CB6Cu;
    SET_GPR_U32(ctx, 31, 0x42CB74u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42CB6Cu, 0x42CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB74u;
label_42cb74:
    // 0x42cb74: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42CB74u;
    {
        const bool branch_taken_0x42cb74 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42cb74) {
            ctx->pc = 0x42CB8Cu;
            goto label_42cb8c;
        }
    }
    ctx->pc = 0x42CB7Cu;
    // 0x42cb7c: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42CB7Cu;
    SET_GPR_U32(ctx, 31, 0x42CB84u);
    ctx->pc = 0x42CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB7Cu;
    // 0x42cb80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42CB7Cu, 0x42CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB84u;
label_42cb84:
    // 0x42cb84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x42CB84u;
    {
        const bool branch_taken_0x42cb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42cb84) {
            ctx->pc = 0x42CB94u;
            goto label_42cb94;
        }
    }
    ctx->pc = 0x42CB8Cu;
label_42cb8c:
    // 0x42cb8c: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42CB8Cu;
    SET_GPR_U32(ctx, 31, 0x42CB94u);
    ctx->pc = 0x42CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB8Cu;
    // 0x42cb90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42CB8Cu, 0x42CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB94u;
label_42cb94:
    // 0x42cb94: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42CB94u;
    SET_GPR_U32(ctx, 31, 0x42CB9Cu);
    ctx->pc = 0x42CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB94u;
    // 0x42cb98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42CB94u, 0x42CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB9Cu;
label_42cb9c:
    // 0x42cb9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42cb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42cba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42cba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42cba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42cba8: 0x3e00008  jr          $ra
    ctx->pc = 0x42CBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CBA8u;
        // 0x42cbac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CBB0u;
    // 0x42cbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x42CBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CBB8u;
    // 0x42cbb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42cbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42cbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cbc0: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42CBC0u;
    SET_GPR_U32(ctx, 31, 0x42CBC8u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42CBC0u, 0x42CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CBC8u;
label_42cbc8:
    // 0x42cbc8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42CBC8u;
    {
        const bool branch_taken_0x42cbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CBC8u;
        // 0x42cbcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cbc8) {
            ctx->pc = 0x42CBDCu;
            goto label_42cbdc;
        }
    }
    ctx->pc = 0x42CBD0u;
    // 0x42cbd0: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42CBD0u;
    SET_GPR_U32(ctx, 31, 0x42CBD8u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42CBD0u, 0x42CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CBD8u;
label_42cbd8:
    // 0x42cbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42cbdc:
    // 0x42cbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x42CBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CBDCu;
        // 0x42cbe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CBE4u;
    // 0x42cbe4: 0x0  nop
    ctx->pc = 0x42cbe4u;
    // NOP
    // 0x42cbe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42cbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42cbec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x42cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42cbf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42cbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42cbf4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42cbf8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x42cbf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42cbfc: 0x2463a210  addiu       $v1, $v1, -0x5DF0
    ctx->pc = 0x42cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943248));
    // 0x42cc00: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc04: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc08: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cc10: 0x2484c418  addiu       $a0, $a0, -0x3BE8
    ctx->pc = 0x42cc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951960));
    // 0x42cc14: 0x24a5c4b8  addiu       $a1, $a1, -0x3B48
    ctx->pc = 0x42cc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952120));
    // 0x42cc18: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x42cc18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42cc1c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42CC1Cu;
    SET_GPR_U32(ctx, 31, 0x42CC24u);
    ctx->pc = 0x42CC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC1Cu;
    // 0x42cc20: 0x24c6c4f0  addiu       $a2, $a2, -0x3B10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42CC1Cu, 0x42CC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC24u;
label_42cc24:
    // 0x42cc24: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc28: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc2c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc30: 0x2484c510  addiu       $a0, $a0, -0x3AF0
    ctx->pc = 0x42cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952208));
    // 0x42cc34: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x42cc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x42cc38: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42CC38u;
    SET_GPR_U32(ctx, 31, 0x42CC40u);
    ctx->pc = 0x42CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC38u;
    // 0x42cc3c: 0x24c6c648  addiu       $a2, $a2, -0x39B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42CC38u, 0x42CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC40u;
label_42cc40:
    // 0x42cc40: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc44: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc48: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc4c: 0x2484c700  addiu       $a0, $a0, -0x3900
    ctx->pc = 0x42cc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952704));
    // 0x42cc50: 0x24a5c7a8  addiu       $a1, $a1, -0x3858
    ctx->pc = 0x42cc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952872));
    // 0x42cc54: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42CC54u;
    SET_GPR_U32(ctx, 31, 0x42CC5Cu);
    ctx->pc = 0x42CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC54u;
    // 0x42cc58: 0x24c6c7b0  addiu       $a2, $a2, -0x3850 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42CC54u, 0x42CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC5Cu;
label_42cc5c:
    // 0x42cc5c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc60: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc64: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc68: 0x24a5cbb0  addiu       $a1, $a1, -0x3450
    ctx->pc = 0x42cc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953904));
    // 0x42cc6c: 0x24c6cbb8  addiu       $a2, $a2, -0x3448
    ctx->pc = 0x42cc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953912));
    // 0x42cc70: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42CC70u;
    SET_GPR_U32(ctx, 31, 0x42CC78u);
    ctx->pc = 0x42CC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC70u;
    // 0x42cc74: 0x2484cb10  addiu       $a0, $a0, -0x34F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42CC70u, 0x42CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC78u;
label_42cc78:
    // 0x42cc78: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc7c: 0xc105a60  jal         func_416980
    ctx->pc = 0x42CC7Cu;
    SET_GPR_U32(ctx, 31, 0x42CC84u);
    ctx->pc = 0x42CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC7Cu;
    // 0x42cc80: 0x2484bd78  addiu       $a0, $a0, -0x4288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x42CC7Cu, 0x42CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC84u;
label_42cc84:
    // 0x42cc84: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42cc84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42cc88: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42cc88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42cc8c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42cc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42cc90: 0xc105802  jal         func_416008
    ctx->pc = 0x42CC90u;
    SET_GPR_U32(ctx, 31, 0x42CC98u);
    ctx->pc = 0x42CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC90u;
    // 0x42cc94: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42CC90u, 0x42CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC98u;
label_42cc98:
    // 0x42cc98: 0xc105884  jal         func_416210
    ctx->pc = 0x42CC98u;
    SET_GPR_U32(ctx, 31, 0x42CCA0u);
    ctx->pc = 0x42CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC98u;
    // 0x42cc9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42CC98u, 0x42CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CCA0u;
label_42cca0:
    // 0x42cca0: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x42cca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x42cca4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42cca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42cca8: 0xc105898  jal         func_416260
    ctx->pc = 0x42CCA8u;
    SET_GPR_U32(ctx, 31, 0x42CCB0u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42CCA8u, 0x42CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CCB0u;
label_42ccb0:
    // 0x42ccb0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42ccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42ccb4: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42CCB4u;
    SET_GPR_U32(ctx, 31, 0x42CCBCu);
    ctx->pc = 0x42CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CCB4u;
    // 0x42ccb8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42CCB4u, 0x42CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CCBCu;
label_42ccbc:
    // 0x42ccbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42ccbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42ccc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ccc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ccc4: 0x3e00008  jr          $ra
    ctx->pc = 0x42CCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CCC4u;
        // 0x42ccc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CCCCu;
    // 0x42cccc: 0x0  nop
    ctx->pc = 0x42ccccu;
    // NOP
    // 0x42ccd0: 0x3e00008  jr          $ra
    ctx->pc = 0x42CCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CCD8u;
    // 0x42ccd8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x42ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42ccdc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x42ccdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x42cce0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x42cce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x42cce4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x42cce4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x42cce8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42ccec: 0x2442a1f8  addiu       $v0, $v0, -0x5E08
    ctx->pc = 0x42ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943224));
    // 0x42ccf0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x42ccf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x42ccf4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x42ccf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x42ccf8: 0x3e00008  jr          $ra
    ctx->pc = 0x42CCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CCF8u;
        // 0x42ccfc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CD00u;
    // 0x42cd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42cd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42cd04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cd08: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x42CD08u;
    SET_GPR_U32(ctx, 31, 0x42CD10u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x42CD08u, 0x42CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CD10u;
label_42cd10:
    // 0x42cd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42cd14: 0x3e00008  jr          $ra
    ctx->pc = 0x42CD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CD14u;
        // 0x42cd18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CD1Cu;
    // 0x42cd1c: 0x0  nop
    ctx->pc = 0x42cd1cu;
    // NOP
}
