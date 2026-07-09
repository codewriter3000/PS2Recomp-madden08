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

// Function: sub_0034C0B8
// Address: 0x34c0b8 - 0x34c308
void sub_0034C0B8_0x34c0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034C0B8_0x34c0b8");
#endif

    switch (ctx->pc) {
        case 0x34c0b8u: goto label_34c0b8;
        case 0x34c0bcu: goto label_34c0bc;
        case 0x34c0c0u: goto label_34c0c0;
        case 0x34c0c4u: goto label_34c0c4;
        case 0x34c0c8u: goto label_34c0c8;
        case 0x34c0ccu: goto label_34c0cc;
        case 0x34c0d0u: goto label_34c0d0;
        case 0x34c0d4u: goto label_34c0d4;
        case 0x34c0d8u: goto label_34c0d8;
        case 0x34c0dcu: goto label_34c0dc;
        case 0x34c0e0u: goto label_34c0e0;
        case 0x34c0e4u: goto label_34c0e4;
        case 0x34c0e8u: goto label_34c0e8;
        case 0x34c0ecu: goto label_34c0ec;
        case 0x34c0f0u: goto label_34c0f0;
        case 0x34c0f4u: goto label_34c0f4;
        case 0x34c0f8u: goto label_34c0f8;
        case 0x34c0fcu: goto label_34c0fc;
        case 0x34c100u: goto label_34c100;
        case 0x34c104u: goto label_34c104;
        case 0x34c108u: goto label_34c108;
        case 0x34c10cu: goto label_34c10c;
        case 0x34c110u: goto label_34c110;
        case 0x34c114u: goto label_34c114;
        case 0x34c118u: goto label_34c118;
        case 0x34c11cu: goto label_34c11c;
        case 0x34c120u: goto label_34c120;
        case 0x34c124u: goto label_34c124;
        case 0x34c128u: goto label_34c128;
        case 0x34c12cu: goto label_34c12c;
        case 0x34c130u: goto label_34c130;
        case 0x34c134u: goto label_34c134;
        case 0x34c138u: goto label_34c138;
        case 0x34c13cu: goto label_34c13c;
        case 0x34c140u: goto label_34c140;
        case 0x34c144u: goto label_34c144;
        case 0x34c148u: goto label_34c148;
        case 0x34c14cu: goto label_34c14c;
        case 0x34c150u: goto label_34c150;
        case 0x34c154u: goto label_34c154;
        case 0x34c158u: goto label_34c158;
        case 0x34c15cu: goto label_34c15c;
        case 0x34c160u: goto label_34c160;
        case 0x34c164u: goto label_34c164;
        case 0x34c168u: goto label_34c168;
        case 0x34c16cu: goto label_34c16c;
        case 0x34c170u: goto label_34c170;
        case 0x34c174u: goto label_34c174;
        case 0x34c178u: goto label_34c178;
        case 0x34c17cu: goto label_34c17c;
        case 0x34c180u: goto label_34c180;
        case 0x34c184u: goto label_34c184;
        case 0x34c188u: goto label_34c188;
        case 0x34c18cu: goto label_34c18c;
        case 0x34c190u: goto label_34c190;
        case 0x34c194u: goto label_34c194;
        case 0x34c198u: goto label_34c198;
        case 0x34c19cu: goto label_34c19c;
        case 0x34c1a0u: goto label_34c1a0;
        case 0x34c1a4u: goto label_34c1a4;
        case 0x34c1a8u: goto label_34c1a8;
        case 0x34c1acu: goto label_34c1ac;
        case 0x34c1b0u: goto label_34c1b0;
        case 0x34c1b4u: goto label_34c1b4;
        case 0x34c1b8u: goto label_34c1b8;
        case 0x34c1bcu: goto label_34c1bc;
        case 0x34c1c0u: goto label_34c1c0;
        case 0x34c1c4u: goto label_34c1c4;
        case 0x34c1c8u: goto label_34c1c8;
        case 0x34c1ccu: goto label_34c1cc;
        case 0x34c1d0u: goto label_34c1d0;
        case 0x34c1d4u: goto label_34c1d4;
        case 0x34c1d8u: goto label_34c1d8;
        case 0x34c1dcu: goto label_34c1dc;
        case 0x34c1e0u: goto label_34c1e0;
        case 0x34c1e4u: goto label_34c1e4;
        case 0x34c1e8u: goto label_34c1e8;
        case 0x34c1ecu: goto label_34c1ec;
        case 0x34c1f0u: goto label_34c1f0;
        case 0x34c1f4u: goto label_34c1f4;
        case 0x34c1f8u: goto label_34c1f8;
        case 0x34c1fcu: goto label_34c1fc;
        case 0x34c200u: goto label_34c200;
        case 0x34c204u: goto label_34c204;
        case 0x34c208u: goto label_34c208;
        case 0x34c20cu: goto label_34c20c;
        case 0x34c210u: goto label_34c210;
        case 0x34c214u: goto label_34c214;
        case 0x34c218u: goto label_34c218;
        case 0x34c21cu: goto label_34c21c;
        case 0x34c220u: goto label_34c220;
        case 0x34c224u: goto label_34c224;
        case 0x34c228u: goto label_34c228;
        case 0x34c22cu: goto label_34c22c;
        case 0x34c230u: goto label_34c230;
        case 0x34c234u: goto label_34c234;
        case 0x34c238u: goto label_34c238;
        case 0x34c23cu: goto label_34c23c;
        case 0x34c240u: goto label_34c240;
        case 0x34c244u: goto label_34c244;
        case 0x34c248u: goto label_34c248;
        case 0x34c24cu: goto label_34c24c;
        case 0x34c250u: goto label_34c250;
        case 0x34c254u: goto label_34c254;
        case 0x34c258u: goto label_34c258;
        case 0x34c25cu: goto label_34c25c;
        case 0x34c260u: goto label_34c260;
        case 0x34c264u: goto label_34c264;
        case 0x34c268u: goto label_34c268;
        case 0x34c26cu: goto label_34c26c;
        case 0x34c270u: goto label_34c270;
        case 0x34c274u: goto label_34c274;
        case 0x34c278u: goto label_34c278;
        case 0x34c27cu: goto label_34c27c;
        case 0x34c280u: goto label_34c280;
        case 0x34c284u: goto label_34c284;
        case 0x34c288u: goto label_34c288;
        case 0x34c28cu: goto label_34c28c;
        case 0x34c290u: goto label_34c290;
        case 0x34c294u: goto label_34c294;
        case 0x34c298u: goto label_34c298;
        case 0x34c29cu: goto label_34c29c;
        case 0x34c2a0u: goto label_34c2a0;
        case 0x34c2a4u: goto label_34c2a4;
        case 0x34c2a8u: goto label_34c2a8;
        case 0x34c2acu: goto label_34c2ac;
        case 0x34c2b0u: goto label_34c2b0;
        case 0x34c2b4u: goto label_34c2b4;
        case 0x34c2b8u: goto label_34c2b8;
        case 0x34c2bcu: goto label_34c2bc;
        case 0x34c2c0u: goto label_34c2c0;
        case 0x34c2c4u: goto label_34c2c4;
        case 0x34c2c8u: goto label_34c2c8;
        case 0x34c2ccu: goto label_34c2cc;
        case 0x34c2d0u: goto label_34c2d0;
        case 0x34c2d4u: goto label_34c2d4;
        case 0x34c2d8u: goto label_34c2d8;
        case 0x34c2dcu: goto label_34c2dc;
        case 0x34c2e0u: goto label_34c2e0;
        case 0x34c2e4u: goto label_34c2e4;
        case 0x34c2e8u: goto label_34c2e8;
        case 0x34c2ecu: goto label_34c2ec;
        case 0x34c2f0u: goto label_34c2f0;
        case 0x34c2f4u: goto label_34c2f4;
        case 0x34c2f8u: goto label_34c2f8;
        case 0x34c2fcu: goto label_34c2fc;
        case 0x34c300u: goto label_34c300;
        case 0x34c304u: goto label_34c304;
        default: break;
    }

    ctx->pc = 0x34c0b8u;

label_34c0b8:
    // 0x34c0b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34c0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34c0bc:
    // 0x34c0bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34c0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34c0c0:
    // 0x34c0c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34c0c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34c0c4:
    // 0x34c0c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34c0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34c0c8:
    // 0x34c0c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34c0cc:
    // 0x34c0cc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34c0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34c0d0:
    // 0x34c0d0: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x34c0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34c0d4:
    // 0x34c0d4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34c0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34c0d8:
    // 0x34c0d8: 0x2632002c  addiu       $s2, $s1, 0x2C
    ctx->pc = 0x34c0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_34c0dc:
    // 0x34c0dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c0e0:
    // 0x34c0e0: 0xc115cd0  jal         func_457340
label_34c0e4:
    if (ctx->pc == 0x34C0E4u) {
        ctx->pc = 0x34C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C0E0u;
        // 0x34c0e4: 0x26330034  addiu       $s3, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C0E8u;
        goto label_34c0e8;
    }
    ctx->pc = 0x34C0E0u;
    SET_GPR_U32(ctx, 31, 0x34C0E8u);
    ctx->pc = 0x34C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C0E0u;
    // 0x34c0e4: 0x26330034  addiu       $s3, $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34C0E0u, 0x34C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C0E8u;
label_34c0e8:
    // 0x34c0e8: 0xc117170  jal         func_45C5C0
label_34c0ec:
    if (ctx->pc == 0x34C0ECu) {
        ctx->pc = 0x34C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C0E8u;
        // 0x34c0ec: 0x26340024  addiu       $s4, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C0F0u;
        goto label_34c0f0;
    }
    ctx->pc = 0x34C0E8u;
    SET_GPR_U32(ctx, 31, 0x34C0F0u);
    ctx->pc = 0x34C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C0E8u;
    // 0x34c0ec: 0x26340024  addiu       $s4, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C0E8u, 0x34C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C0F0u;
label_34c0f0:
    // 0x34c0f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x34c0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34c0f4:
    // 0x34c0f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c0f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c0f8:
    // 0x34c0f8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x34c0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34c0fc:
    // 0x34c0fc: 0xc116fd0  jal         func_45BF40
label_34c100:
    if (ctx->pc == 0x34C100u) {
        ctx->pc = 0x34C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C0FCu;
        // 0x34c100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C104u;
        goto label_34c104;
    }
    ctx->pc = 0x34C0FCu;
    SET_GPR_U32(ctx, 31, 0x34C104u);
    ctx->pc = 0x34C100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C0FCu;
    // 0x34c100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x34C0FCu, 0x34C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C104u;
label_34c104:
    // 0x34c104: 0x26300028  addiu       $s0, $s1, 0x28
    ctx->pc = 0x34c104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_34c108:
    // 0x34c108: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34c108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34c10c:
    // 0x34c10c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34c110:
    // 0x34c110: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x34c110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_34c114:
    // 0x34c114: 0x24638a20  addiu       $v1, $v1, -0x75E0
    ctx->pc = 0x34c114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937120));
label_34c118:
    // 0x34c118: 0x24a58a70  addiu       $a1, $a1, -0x7590
    ctx->pc = 0x34c118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937200));
label_34c11c:
    // 0x34c11c: 0x24428a50  addiu       $v0, $v0, -0x75B0
    ctx->pc = 0x34c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937168));
label_34c120:
    // 0x34c120: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34c124:
    // 0x34c124: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x34c124u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
label_34c128:
    // 0x34c128: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x34c128u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_34c12c:
    // 0x34c12c: 0xc115cd0  jal         func_457340
label_34c130:
    if (ctx->pc == 0x34C130u) {
        ctx->pc = 0x34C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C12Cu;
        // 0x34c130: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C134u;
        goto label_34c134;
    }
    ctx->pc = 0x34C12Cu;
    SET_GPR_U32(ctx, 31, 0x34C134u);
    ctx->pc = 0x34C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C12Cu;
    // 0x34c130: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34C12Cu, 0x34C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C134u;
label_34c134:
    // 0x34c134: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34c134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34c138:
    // 0x34c138: 0x24635cd8  addiu       $v1, $v1, 0x5CD8
    ctx->pc = 0x34c138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23768));
label_34c13c:
    // 0x34c13c: 0xc117170  jal         func_45C5C0
label_34c140:
    if (ctx->pc == 0x34C140u) {
        ctx->pc = 0x34C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C13Cu;
        // 0x34c140: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C144u;
        goto label_34c144;
    }
    ctx->pc = 0x34C13Cu;
    SET_GPR_U32(ctx, 31, 0x34C144u);
    ctx->pc = 0x34C140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C13Cu;
    // 0x34c140: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C13Cu, 0x34C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C144u;
label_34c144:
    // 0x34c144: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34c144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c148:
    // 0x34c148: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34c148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c14c:
    // 0x34c14c: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x34c14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_34c150:
    // 0x34c150: 0xc116ece  jal         func_45BB38
label_34c154:
    if (ctx->pc == 0x34C154u) {
        ctx->pc = 0x34C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C150u;
        // 0x34c154: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C158u;
        goto label_34c158;
    }
    ctx->pc = 0x34C150u;
    SET_GPR_U32(ctx, 31, 0x34C158u);
    ctx->pc = 0x34C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C150u;
    // 0x34c154: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34C150u, 0x34C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C158u;
label_34c158:
    // 0x34c158: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x34c158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_34c15c:
    // 0x34c15c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34c15cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c160:
    // 0x34c160: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x34c160u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
label_34c164:
    // 0x34c164: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34c164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c168:
    // 0x34c168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34c168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c16c:
    // 0x34c16c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34c170:
    // 0x34c170: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34c170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34c174:
    // 0x34c174: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x34c174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34c178:
    // 0x34c178: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x34c178u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_34c17c:
    // 0x34c17c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x34c17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_34c180:
    // 0x34c180: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34c180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34c184:
    // 0x34c184: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34c184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34c188:
    // 0x34c188: 0x40f809  jalr        $v0
label_34c18c:
    if (ctx->pc == 0x34C18Cu) {
        ctx->pc = 0x34C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C188u;
        // 0x34c18c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C190u;
        goto label_34c190;
    }
    ctx->pc = 0x34C188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34C190u);
        ctx->pc = 0x34C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C188u;
        // 0x34c18c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C188u, 0x34C190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C190u;
label_34c190:
    // 0x34c190: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x34c190u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
label_34c194:
    // 0x34c194: 0x3c062b6d  lui         $a2, 0x2B6D
    ctx->pc = 0x34c194u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11117 << 16));
label_34c198:
    // 0x34c198: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34c198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34c19c:
    // 0x34c19c: 0x34c6676d  ori         $a2, $a2, 0x676D
    ctx->pc = 0x34c19cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26477);
label_34c1a0:
    // 0x34c1a0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34c1a4:
    // 0x34c1a4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34c1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34c1a8:
    // 0x34c1a8: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x34c1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34c1ac:
    // 0x34c1ac: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x34c1acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_34c1b0:
    // 0x34c1b0: 0xc0d5ce8  jal         func_3573A0
label_34c1b4:
    if (ctx->pc == 0x34C1B4u) {
        ctx->pc = 0x34C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C1B0u;
        // 0x34c1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C1B8u;
        goto label_34c1b8;
    }
    ctx->pc = 0x34C1B0u;
    SET_GPR_U32(ctx, 31, 0x34C1B8u);
    ctx->pc = 0x34C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C1B0u;
    // 0x34c1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x34C1B0u, 0x34C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C1B8u;
label_34c1b8:
    // 0x34c1b8: 0x3c062b73  lui         $a2, 0x2B73
    ctx->pc = 0x34c1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11123 << 16));
label_34c1bc:
    // 0x34c1bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c1c0:
    // 0x34c1c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34c1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34c1c4:
    // 0x34c1c4: 0xc0d5ce8  jal         func_3573A0
label_34c1c8:
    if (ctx->pc == 0x34C1C8u) {
        ctx->pc = 0x34C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C1C4u;
        // 0x34c1c8: 0x34c66573  ori         $a2, $a2, 0x6573 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25971);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C1CCu;
        goto label_34c1cc;
    }
    ctx->pc = 0x34C1C4u;
    SET_GPR_U32(ctx, 31, 0x34C1CCu);
    ctx->pc = 0x34C1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C1C4u;
    // 0x34c1c8: 0x34c66573  ori         $a2, $a2, 0x6573 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25971);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x34C1C4u, 0x34C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C1CCu;
label_34c1cc:
    // 0x34c1cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x34c1ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c1d0:
    // 0x34c1d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34c1d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34c1d4:
    // 0x34c1d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34c1d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c1d8:
    // 0x34c1d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34c1d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c1dc:
    // 0x34c1dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34c1dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c1e0:
    // 0x34c1e0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34c1e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c1e4:
    // 0x34c1e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c1e8:
    // 0x34c1e8: 0x3e00008  jr          $ra
label_34c1ec:
    if (ctx->pc == 0x34C1ECu) {
        ctx->pc = 0x34C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C1E8u;
        // 0x34c1ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C1F0u;
        goto label_34c1f0;
    }
    ctx->pc = 0x34C1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C1E8u;
        // 0x34c1ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C1F0u;
label_34c1f0:
    // 0x34c1f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34c1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34c1f4:
    // 0x34c1f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34c1f8:
    // 0x34c1f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34c1fc:
    // 0x34c1fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34c200:
    // 0x34c200: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x34c200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_34c204:
    // 0x34c204: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34c208:
    // 0x34c208: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34c208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34c20c:
    // 0x34c20c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34c20cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34c210:
    // 0x34c210: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34c210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34c214:
    // 0x34c214: 0x24428a50  addiu       $v0, $v0, -0x75B0
    ctx->pc = 0x34c214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937168));
label_34c218:
    // 0x34c218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c21c:
    // 0x34c21c: 0x24638a20  addiu       $v1, $v1, -0x75E0
    ctx->pc = 0x34c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937120));
label_34c220:
    // 0x34c220: 0x24c68a70  addiu       $a2, $a2, -0x7590
    ctx->pc = 0x34c220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937200));
label_34c224:
    // 0x34c224: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x34c224u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_34c228:
    // 0x34c228: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x34c228u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
label_34c22c:
    // 0x34c22c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34c22cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c230:
    // 0x34c230: 0xae460004  sw          $a2, 0x4($s2)
    ctx->pc = 0x34c230u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 6));
label_34c234:
    // 0x34c234: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x34c234u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_34c238:
    // 0x34c238: 0x8e450058  lw          $a1, 0x58($s2)
    ctx->pc = 0x34c238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_34c23c:
    // 0x34c23c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34c23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34c240:
    // 0x34c240: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34c240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34c244:
    // 0x34c244: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x34c244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34c248:
    // 0x34c248: 0xc115f0c  jal         func_457C30
label_34c24c:
    if (ctx->pc == 0x34C24Cu) {
        ctx->pc = 0x34C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C248u;
        // 0x34c24c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C250u;
        goto label_34c250;
    }
    ctx->pc = 0x34C248u;
    SET_GPR_U32(ctx, 31, 0x34C250u);
    ctx->pc = 0x34C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C248u;
    // 0x34c24c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x34C248u, 0x34C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C250u;
label_34c250:
    // 0x34c250: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34c250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34c254:
    // 0x34c254: 0x3c062b6d  lui         $a2, 0x2B6D
    ctx->pc = 0x34c254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11117 << 16));
label_34c258:
    // 0x34c258: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34c258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c25c:
    // 0x34c25c: 0x34c6676d  ori         $a2, $a2, 0x676D
    ctx->pc = 0x34c25cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26477);
label_34c260:
    // 0x34c260: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34c260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34c264:
    // 0x34c264: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34c264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34c268:
    // 0x34c268: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x34c268u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34c26c:
    // 0x34c26c: 0xc0d5d16  jal         func_357458
label_34c270:
    if (ctx->pc == 0x34C270u) {
        ctx->pc = 0x34C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C26Cu;
        // 0x34c270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C274u;
        goto label_34c274;
    }
    ctx->pc = 0x34C26Cu;
    SET_GPR_U32(ctx, 31, 0x34C274u);
    ctx->pc = 0x34C270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C26Cu;
    // 0x34c270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34C26Cu, 0x34C274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C274u;
label_34c274:
    // 0x34c274: 0x3c062b73  lui         $a2, 0x2B73
    ctx->pc = 0x34c274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11123 << 16));
label_34c278:
    // 0x34c278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c27c:
    // 0x34c27c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34c27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c280:
    // 0x34c280: 0xc0d5d16  jal         func_357458
label_34c284:
    if (ctx->pc == 0x34C284u) {
        ctx->pc = 0x34C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C280u;
        // 0x34c284: 0x34c66573  ori         $a2, $a2, 0x6573 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25971);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C288u;
        goto label_34c288;
    }
    ctx->pc = 0x34C280u;
    SET_GPR_U32(ctx, 31, 0x34C288u);
    ctx->pc = 0x34C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C280u;
    // 0x34c284: 0x34c66573  ori         $a2, $a2, 0x6573 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25971);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34C280u, 0x34C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C288u;
label_34c288:
    // 0x34c288: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x34c288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_34c28c:
    // 0x34c28c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_34c290:
    if (ctx->pc == 0x34C290u) {
        ctx->pc = 0x34C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C28Cu;
        // 0x34c290: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C294u;
        goto label_34c294;
    }
    ctx->pc = 0x34C28Cu;
    {
        const bool branch_taken_0x34c28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34c28c) {
            ctx->pc = 0x34C290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C28Cu;
            // 0x34c290: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C2A0u;
            goto label_34c2a0;
        }
    }
    ctx->pc = 0x34C294u;
label_34c294:
    // 0x34c294: 0xc115d3c  jal         func_4574F0
label_34c298:
    if (ctx->pc == 0x34C298u) {
        ctx->pc = 0x34C29Cu;
        goto label_34c29c;
    }
    ctx->pc = 0x34C294u;
    SET_GPR_U32(ctx, 31, 0x34C29Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34C294u, 0x34C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C29Cu;
label_34c29c:
    // 0x34c29c: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x34c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_34c2a0:
    // 0x34c2a0: 0xc119b40  jal         func_466D00
label_34c2a4:
    if (ctx->pc == 0x34C2A4u) {
        ctx->pc = 0x34C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C2A0u;
        // 0x34c2a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C2A8u;
        goto label_34c2a8;
    }
    ctx->pc = 0x34C2A0u;
    SET_GPR_U32(ctx, 31, 0x34C2A8u);
    ctx->pc = 0x34C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2A0u;
    // 0x34c2a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466D00u, 0x34C2A0u, 0x34C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2A8u;
label_34c2a8:
    // 0x34c2a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x34c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_34c2ac:
    // 0x34c2ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34c2b0:
    // 0x34c2b0: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x34c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_34c2b4:
    // 0x34c2b4: 0x24638a88  addiu       $v1, $v1, -0x7578
    ctx->pc = 0x34c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937224));
label_34c2b8:
    // 0x34c2b8: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x34c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_34c2bc:
    // 0x34c2bc: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x34c2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_34c2c0:
    // 0x34c2c0: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x34c2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
label_34c2c4:
    // 0x34c2c4: 0xc116ff8  jal         func_45BFE0
label_34c2c8:
    if (ctx->pc == 0x34C2C8u) {
        ctx->pc = 0x34C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C2C4u;
        // 0x34c2c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C2CCu;
        goto label_34c2cc;
    }
    ctx->pc = 0x34C2C4u;
    SET_GPR_U32(ctx, 31, 0x34C2CCu);
    ctx->pc = 0x34C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2C4u;
    // 0x34c2c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x34C2C4u, 0x34C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2CCu;
label_34c2cc:
    // 0x34c2cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34c2d0:
    // 0x34c2d0: 0xc115cda  jal         func_457368
label_34c2d4:
    if (ctx->pc == 0x34C2D4u) {
        ctx->pc = 0x34C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C2D0u;
        // 0x34c2d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C2D8u;
        goto label_34c2d8;
    }
    ctx->pc = 0x34C2D0u;
    SET_GPR_U32(ctx, 31, 0x34C2D8u);
    ctx->pc = 0x34C2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2D0u;
    // 0x34c2d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x34C2D0u, 0x34C2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2D8u;
label_34c2d8:
    // 0x34c2d8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x34c2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_34c2dc:
    // 0x34c2dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_34c2e0:
    if (ctx->pc == 0x34C2E0u) {
        ctx->pc = 0x34C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C2DCu;
        // 0x34c2e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C2E4u;
        goto label_34c2e4;
    }
    ctx->pc = 0x34C2DCu;
    {
        const bool branch_taken_0x34c2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C2DCu;
        // 0x34c2e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c2dc) {
            ctx->pc = 0x34C2F0u;
            goto label_34c2f0;
        }
    }
    ctx->pc = 0x34C2E4u;
label_34c2e4:
    // 0x34c2e4: 0xc115cfa  jal         func_4573E8
label_34c2e8:
    if (ctx->pc == 0x34C2E8u) {
        ctx->pc = 0x34C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C2E4u;
        // 0x34c2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C2ECu;
        goto label_34c2ec;
    }
    ctx->pc = 0x34C2E4u;
    SET_GPR_U32(ctx, 31, 0x34C2ECu);
    ctx->pc = 0x34C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2E4u;
    // 0x34c2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34C2E4u, 0x34C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2ECu;
label_34c2ec:
    // 0x34c2ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34c2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c2f0:
    // 0x34c2f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34c2f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c2f4:
    // 0x34c2f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c2f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c2f8:
    // 0x34c2f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34c2f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c2fc:
    // 0x34c2fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c300:
    // 0x34c300: 0x3e00008  jr          $ra
label_34c304:
    if (ctx->pc == 0x34C304u) {
        ctx->pc = 0x34C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C300u;
        // 0x34c304: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C308u;
        goto label_fallthrough_0x34c300;
    }
    ctx->pc = 0x34C300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C300u;
        // 0x34c304: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c300:
    ctx->pc = 0x34C308u;
}
