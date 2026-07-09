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

// Function: FUN_0029c0d8
// Address: 0x29c0d8 - 0x29c2c4
void FUN_0029c0d8_0x29c0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c0d8_0x29c0d8");
#endif

    switch (ctx->pc) {
        case 0x29c0d8u: goto label_29c0d8;
        case 0x29c0dcu: goto label_29c0dc;
        case 0x29c0e0u: goto label_29c0e0;
        case 0x29c0e4u: goto label_29c0e4;
        case 0x29c0e8u: goto label_29c0e8;
        case 0x29c0ecu: goto label_29c0ec;
        case 0x29c0f0u: goto label_29c0f0;
        case 0x29c0f4u: goto label_29c0f4;
        case 0x29c0f8u: goto label_29c0f8;
        case 0x29c0fcu: goto label_29c0fc;
        case 0x29c100u: goto label_29c100;
        case 0x29c104u: goto label_29c104;
        case 0x29c108u: goto label_29c108;
        case 0x29c10cu: goto label_29c10c;
        case 0x29c110u: goto label_29c110;
        case 0x29c114u: goto label_29c114;
        case 0x29c118u: goto label_29c118;
        case 0x29c11cu: goto label_29c11c;
        case 0x29c120u: goto label_29c120;
        case 0x29c124u: goto label_29c124;
        case 0x29c128u: goto label_29c128;
        case 0x29c12cu: goto label_29c12c;
        case 0x29c130u: goto label_29c130;
        case 0x29c134u: goto label_29c134;
        case 0x29c138u: goto label_29c138;
        case 0x29c13cu: goto label_29c13c;
        case 0x29c140u: goto label_29c140;
        case 0x29c144u: goto label_29c144;
        case 0x29c148u: goto label_29c148;
        case 0x29c14cu: goto label_29c14c;
        case 0x29c150u: goto label_29c150;
        case 0x29c154u: goto label_29c154;
        case 0x29c158u: goto label_29c158;
        case 0x29c15cu: goto label_29c15c;
        case 0x29c160u: goto label_29c160;
        case 0x29c164u: goto label_29c164;
        case 0x29c168u: goto label_29c168;
        case 0x29c16cu: goto label_29c16c;
        case 0x29c170u: goto label_29c170;
        case 0x29c174u: goto label_29c174;
        case 0x29c178u: goto label_29c178;
        case 0x29c17cu: goto label_29c17c;
        case 0x29c180u: goto label_29c180;
        case 0x29c184u: goto label_29c184;
        case 0x29c188u: goto label_29c188;
        case 0x29c18cu: goto label_29c18c;
        case 0x29c190u: goto label_29c190;
        case 0x29c194u: goto label_29c194;
        case 0x29c198u: goto label_29c198;
        case 0x29c19cu: goto label_29c19c;
        case 0x29c1a0u: goto label_29c1a0;
        case 0x29c1a4u: goto label_29c1a4;
        case 0x29c1a8u: goto label_29c1a8;
        case 0x29c1acu: goto label_29c1ac;
        case 0x29c1b0u: goto label_29c1b0;
        case 0x29c1b4u: goto label_29c1b4;
        case 0x29c1b8u: goto label_29c1b8;
        case 0x29c1bcu: goto label_29c1bc;
        case 0x29c1c0u: goto label_29c1c0;
        case 0x29c1c4u: goto label_29c1c4;
        case 0x29c1c8u: goto label_29c1c8;
        case 0x29c1ccu: goto label_29c1cc;
        case 0x29c1d0u: goto label_29c1d0;
        case 0x29c1d4u: goto label_29c1d4;
        case 0x29c1d8u: goto label_29c1d8;
        case 0x29c1dcu: goto label_29c1dc;
        case 0x29c1e0u: goto label_29c1e0;
        case 0x29c1e4u: goto label_29c1e4;
        case 0x29c1e8u: goto label_29c1e8;
        case 0x29c1ecu: goto label_29c1ec;
        case 0x29c1f0u: goto label_29c1f0;
        case 0x29c1f4u: goto label_29c1f4;
        case 0x29c1f8u: goto label_29c1f8;
        case 0x29c1fcu: goto label_29c1fc;
        case 0x29c200u: goto label_29c200;
        case 0x29c204u: goto label_29c204;
        case 0x29c208u: goto label_29c208;
        case 0x29c20cu: goto label_29c20c;
        case 0x29c210u: goto label_29c210;
        case 0x29c214u: goto label_29c214;
        case 0x29c218u: goto label_29c218;
        case 0x29c21cu: goto label_29c21c;
        case 0x29c220u: goto label_29c220;
        case 0x29c224u: goto label_29c224;
        case 0x29c228u: goto label_29c228;
        case 0x29c22cu: goto label_29c22c;
        case 0x29c230u: goto label_29c230;
        case 0x29c234u: goto label_29c234;
        case 0x29c238u: goto label_29c238;
        case 0x29c23cu: goto label_29c23c;
        case 0x29c240u: goto label_29c240;
        case 0x29c244u: goto label_29c244;
        case 0x29c248u: goto label_29c248;
        case 0x29c24cu: goto label_29c24c;
        case 0x29c250u: goto label_29c250;
        case 0x29c254u: goto label_29c254;
        case 0x29c258u: goto label_29c258;
        case 0x29c25cu: goto label_29c25c;
        case 0x29c260u: goto label_29c260;
        case 0x29c264u: goto label_29c264;
        case 0x29c268u: goto label_29c268;
        case 0x29c26cu: goto label_29c26c;
        case 0x29c270u: goto label_29c270;
        case 0x29c274u: goto label_29c274;
        case 0x29c278u: goto label_29c278;
        case 0x29c27cu: goto label_29c27c;
        case 0x29c280u: goto label_29c280;
        case 0x29c284u: goto label_29c284;
        case 0x29c288u: goto label_29c288;
        case 0x29c28cu: goto label_29c28c;
        case 0x29c290u: goto label_29c290;
        case 0x29c294u: goto label_29c294;
        case 0x29c298u: goto label_29c298;
        case 0x29c29cu: goto label_29c29c;
        case 0x29c2a0u: goto label_29c2a0;
        case 0x29c2a4u: goto label_29c2a4;
        case 0x29c2a8u: goto label_29c2a8;
        case 0x29c2acu: goto label_29c2ac;
        case 0x29c2b0u: goto label_29c2b0;
        case 0x29c2b4u: goto label_29c2b4;
        case 0x29c2b8u: goto label_29c2b8;
        case 0x29c2bcu: goto label_29c2bc;
        case 0x29c2c0u: goto label_29c2c0;
        default: break;
    }

    ctx->pc = 0x29c0d8u;

label_29c0d8:
    // 0x29c0d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29c0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_29c0dc:
    // 0x29c0dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29c0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_29c0e0:
    // 0x29c0e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29c0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_29c0e4:
    // 0x29c0e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29c0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_29c0e8:
    // 0x29c0e8: 0xc1a0d20  jal         func_683480
label_29c0ec:
    if (ctx->pc == 0x29C0ECu) {
        ctx->pc = 0x29C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0E8u;
        // 0x29c0ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C0F0u;
        goto label_29c0f0;
    }
    ctx->pc = 0x29C0E8u;
    SET_GPR_U32(ctx, 31, 0x29C0F0u);
    ctx->pc = 0x29C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C0E8u;
    // 0x29c0ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x29C0E8u, 0x29C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C0F0u;
label_29c0f0:
    // 0x29c0f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29c0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_29c0f4:
    // 0x29c0f4: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
label_29c0f8:
    if (ctx->pc == 0x29C0F8u) {
        ctx->pc = 0x29C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0F4u;
        // 0x29c0f8: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C0FCu;
        goto label_29c0fc;
    }
    ctx->pc = 0x29C0F4u;
    {
        const bool branch_taken_0x29c0f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0F4u;
        // 0x29c0f8: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c0f4) {
            ctx->pc = 0x29C2B0u;
            goto label_29c2b0;
        }
    }
    ctx->pc = 0x29C0FCu;
label_29c0fc:
    // 0x29c0fc: 0x9382fd2c  lbu         $v0, -0x2D4($gp)
    ctx->pc = 0x29c0fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966572)));
label_29c100:
    // 0x29c100: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_29c104:
    if (ctx->pc == 0x29C104u) {
        ctx->pc = 0x29C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C100u;
        // 0x29c104: 0x8f85fd30  lw          $a1, -0x2D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C108u;
        goto label_29c108;
    }
    ctx->pc = 0x29C100u;
    {
        const bool branch_taken_0x29c100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C100u;
        // 0x29c104: 0x8f85fd30  lw          $a1, -0x2D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c100) {
            ctx->pc = 0x29C1A4u;
            goto label_29c1a4;
        }
    }
    ctx->pc = 0x29C108u;
label_29c108:
    // 0x29c108: 0x2410090c  addiu       $s0, $zero, 0x90C
    ctx->pc = 0x29c108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
label_29c10c:
    // 0x29c10c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c10cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c110:
    // 0x29c110: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c114:
    // 0x29c114: 0xb01018  mult        $v0, $a1, $s0
    ctx->pc = 0x29c114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_29c118:
    // 0x29c118: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29c118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_29c11c:
    // 0x29c11c: 0x90430908  lbu         $v1, 0x908($v0)
    ctx->pc = 0x29c11cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2312)));
label_29c120:
    // 0x29c120: 0x54600064  bnel        $v1, $zero, . + 4 + (0x64 << 2)
label_29c124:
    if (ctx->pc == 0x29C124u) {
        ctx->pc = 0x29C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C120u;
        // 0x29c124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C128u;
        goto label_29c128;
    }
    ctx->pc = 0x29C120u;
    {
        const bool branch_taken_0x29c120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c120) {
            ctx->pc = 0x29C124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C120u;
            // 0x29c124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C2B4u;
            goto label_29c2b4;
        }
    }
    ctx->pc = 0x29C128u;
label_29c128:
    // 0x29c128: 0xc0a6d8a  jal         func_29B628
label_29c12c:
    if (ctx->pc == 0x29C12Cu) {
        ctx->pc = 0x29C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C128u;
        // 0x29c12c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C130u;
        goto label_29c130;
    }
    ctx->pc = 0x29C128u;
    SET_GPR_U32(ctx, 31, 0x29C130u);
    ctx->pc = 0x29C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C128u;
    // 0x29c12c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B628u, 0x29C128u, 0x29C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C130u;
label_29c130:
    // 0x29c130: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29c130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_29c134:
    // 0x29c134: 0x8ca52f10  lw          $a1, 0x2F10($a1)
    ctx->pc = 0x29c134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12048)));
label_29c138:
    // 0x29c138: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x29c138u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_29c13c:
    // 0x29c13c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_29c140:
    // 0x29c140: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x29c140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_29c144:
    // 0x29c144: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x29c144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_29c148:
    // 0x29c148: 0x246323d8  addiu       $v1, $v1, 0x23D8
    ctx->pc = 0x29c148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9176));
label_29c14c:
    // 0x29c14c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29c14cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_29c150:
    // 0x29c150: 0x8cc62f14  lw          $a2, 0x2F14($a2)
    ctx->pc = 0x29c150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12052)));
label_29c154:
    // 0x29c154: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x29c154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29c158:
    // 0x29c158: 0x24841fd8  addiu       $a0, $a0, 0x1FD8
    ctx->pc = 0x29c158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8152));
label_29c15c:
    // 0x29c15c: 0x8f87fd28  lw          $a3, -0x2D8($gp)
    ctx->pc = 0x29c15cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966568)));
label_29c160:
    // 0x29c160: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29c160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_29c164:
    // 0x29c164: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x29c164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_29c168:
    // 0x29c168: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x29c168u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_29c16c:
    // 0x29c16c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x29c16cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_29c170:
    // 0x29c170: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
label_29c174:
    if (ctx->pc == 0x29C174u) {
        ctx->pc = 0x29C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C170u;
        // 0x29c174: 0xaf8557a0  sw          $a1, 0x57A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22432), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C178u;
        goto label_29c178;
    }
    ctx->pc = 0x29C170u;
    {
        const bool branch_taken_0x29c170 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C170u;
        // 0x29c174: 0xaf8557a0  sw          $a1, 0x57A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22432), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c170) {
            ctx->pc = 0x29C184u;
            goto label_29c184;
        }
    }
    ctx->pc = 0x29C178u;
label_29c178:
    // 0x29c178: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x29c178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_29c17c:
    // 0x29c17c: 0xe0f809  jalr        $a3
label_29c180:
    if (ctx->pc == 0x29C180u) {
        ctx->pc = 0x29C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C17Cu;
        // 0x29c180: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C184u;
        goto label_29c184;
    }
    ctx->pc = 0x29C17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x29C184u);
        ctx->pc = 0x29C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C17Cu;
        // 0x29c180: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C17Cu, 0x29C184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29C184u;
label_29c184:
    // 0x29c184: 0x8f82fd30  lw          $v0, -0x2D0($gp)
    ctx->pc = 0x29c184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966576)));
label_29c188:
    // 0x29c188: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29c188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c18c:
    // 0x29c18c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_29c190:
    // 0x29c190: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29c190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12040)));
label_29c194:
    // 0x29c194: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x29c194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_29c198:
    // 0x29c198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29c198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29c19c:
    // 0x29c19c: 0x10000044  b           . + 4 + (0x44 << 2)
label_29c1a0:
    if (ctx->pc == 0x29C1A0u) {
        ctx->pc = 0x29C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C19Cu;
        // 0x29c1a0: 0xa0440908  sb          $a0, 0x908($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2312), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1A4u;
        goto label_29c1a4;
    }
    ctx->pc = 0x29C19Cu;
    {
        const bool branch_taken_0x29c19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C19Cu;
        // 0x29c1a0: 0xa0440908  sb          $a0, 0x908($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2312), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c19c) {
            ctx->pc = 0x29C2B0u;
            goto label_29c2b0;
        }
    }
    ctx->pc = 0x29C1A4u;
label_29c1a4:
    // 0x29c1a4: 0xc1f29d0  jal         func_7CA740
label_29c1a8:
    if (ctx->pc == 0x29C1A8u) {
        ctx->pc = 0x29C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1A4u;
        // 0x29c1a8: 0x2410090c  addiu       $s0, $zero, 0x90C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1ACu;
        goto label_29c1ac;
    }
    ctx->pc = 0x29C1A4u;
    SET_GPR_U32(ctx, 31, 0x29C1ACu);
    ctx->pc = 0x29C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C1A4u;
    // 0x29c1a8: 0x2410090c  addiu       $s0, $zero, 0x90C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x29C1A4u, 0x29C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C1ACu;
label_29c1ac:
    // 0x29c1ac: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c1b0:
    // 0x29c1b0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c1b4:
    // 0x29c1b4: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c1b8:
    // 0x29c1b8: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x29c1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_29c1bc:
    // 0x29c1bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29c1c0:
    // 0x29c1c0: 0xc1f2a0a  jal         func_7CA828
label_29c1c4:
    if (ctx->pc == 0x29C1C4u) {
        ctx->pc = 0x29C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1C0u;
        // 0x29c1c4: 0xac6208fc  sw          $v0, 0x8FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1C8u;
        goto label_29c1c8;
    }
    ctx->pc = 0x29C1C0u;
    SET_GPR_U32(ctx, 31, 0x29C1C8u);
    ctx->pc = 0x29C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C1C0u;
    // 0x29c1c4: 0xac6208fc  sw          $v0, 0x8FC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x29C1C0u, 0x29C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C1C8u;
label_29c1c8:
    // 0x29c1c8: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c1cc:
    // 0x29c1cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c1d0:
    // 0x29c1d0: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c1d4:
    // 0x29c1d4: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x29c1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_29c1d8:
    // 0x29c1d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29c1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29c1dc:
    // 0x29c1dc: 0xc1f2a06  jal         func_7CA818
label_29c1e0:
    if (ctx->pc == 0x29C1E0u) {
        ctx->pc = 0x29C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1DCu;
        // 0x29c1e0: 0xac620900  sw          $v0, 0x900($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1E4u;
        goto label_29c1e4;
    }
    ctx->pc = 0x29C1DCu;
    SET_GPR_U32(ctx, 31, 0x29C1E4u);
    ctx->pc = 0x29C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C1DCu;
    // 0x29c1e0: 0xac620900  sw          $v0, 0x900($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2304), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x29C1DCu, 0x29C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C1E4u;
label_29c1e4:
    // 0x29c1e4: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c1e8:
    // 0x29c1e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29c1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_29c1ec:
    // 0x29c1ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c1f0:
    // 0x29c1f0: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c1f4:
    // 0x29c1f4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x29c1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_29c1f8:
    // 0x29c1f8: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x29c1f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_29c1fc:
    // 0x29c1fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29c1fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c200:
    // 0x29c200: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29c200u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c204:
    // 0x29c204: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x29c204u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_29c208:
    // 0x29c208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29c208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29c20c:
    // 0x29c20c: 0xac620904  sw          $v0, 0x904($v1)
    ctx->pc = 0x29c20cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2308), GPR_U32(ctx, 2));
label_29c210:
    // 0x29c210: 0x8c650900  lw          $a1, 0x900($v1)
    ctx->pc = 0x29c210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2304)));
label_29c214:
    // 0x29c214: 0x84640904  lh          $a0, 0x904($v1)
    ctx->pc = 0x29c214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2308)));
label_29c218:
    // 0x29c218: 0xc1f2ade  jal         func_7CAB78
label_29c21c:
    if (ctx->pc == 0x29C21Cu) {
        ctx->pc = 0x29C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C218u;
        // 0x29c21c: 0xac6000cc  sw          $zero, 0xCC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C220u;
        goto label_29c220;
    }
    ctx->pc = 0x29C218u;
    SET_GPR_U32(ctx, 31, 0x29C220u);
    ctx->pc = 0x29C21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C218u;
    // 0x29c21c: 0xac6000cc  sw          $zero, 0xCC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x29C218u, 0x29C220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C220u;
label_29c220:
    // 0x29c220: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x29c220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_29c224:
    // 0x29c224: 0x54600023  bnel        $v1, $zero, . + 4 + (0x23 << 2)
label_29c228:
    if (ctx->pc == 0x29C228u) {
        ctx->pc = 0x29C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C224u;
        // 0x29c228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C22Cu;
        goto label_29c22c;
    }
    ctx->pc = 0x29C224u;
    {
        const bool branch_taken_0x29c224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c224) {
            ctx->pc = 0x29C228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C224u;
            // 0x29c228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C2B4u;
            goto label_29c2b4;
        }
    }
    ctx->pc = 0x29C22Cu;
label_29c22c:
    // 0x29c22c: 0x8f82fd18  lw          $v0, -0x2E8($gp)
    ctx->pc = 0x29c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c230:
    // 0x29c230: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_29c234:
    // 0x29c234: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29c234u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_29c238:
    // 0x29c238: 0x8cc62f08  lw          $a2, 0x2F08($a2)
    ctx->pc = 0x29c238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12040)));
label_29c23c:
    // 0x29c23c: 0x24a5af18  addiu       $a1, $a1, -0x50E8
    ctx->pc = 0x29c23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946584));
label_29c240:
    // 0x29c240: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x29c240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_29c244:
    // 0x29c244: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x29c244u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_29c248:
    // 0x29c248: 0x8d082f14  lw          $t0, 0x2F14($t0)
    ctx->pc = 0x29c248u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12052)));
label_29c24c:
    // 0x29c24c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29c24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c250:
    // 0x29c250: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x29c250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_29c254:
    // 0x29c254: 0x24c700c8  addiu       $a3, $a2, 0xC8
    ctx->pc = 0x29c254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 200));
label_29c258:
    // 0x29c258: 0xc1ff91c  jal         func_7FE470
label_29c25c:
    if (ctx->pc == 0x29C25Cu) {
        ctx->pc = 0x29C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C258u;
        // 0x29c25c: 0x24c60064  addiu       $a2, $a2, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C260u;
        goto label_29c260;
    }
    ctx->pc = 0x29C258u;
    SET_GPR_U32(ctx, 31, 0x29C260u);
    ctx->pc = 0x29C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C258u;
    // 0x29c25c: 0x24c60064  addiu       $a2, $a2, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29C258u, 0x29C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C260u;
label_29c260:
    // 0x29c260: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c264:
    // 0x29c264: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c268:
    // 0x29c268: 0x8c842f14  lw          $a0, 0x2F14($a0)
    ctx->pc = 0x29c268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12052)));
label_29c26c:
    // 0x29c26c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_29c270:
    // 0x29c270: 0xc070cd0  jal         func_1C3340
label_29c274:
    if (ctx->pc == 0x29C274u) {
        ctx->pc = 0x29C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C270u;
        // 0x29c274: 0xaf83fd18  sw          $v1, -0x2E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294966552), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C278u;
        goto label_29c278;
    }
    ctx->pc = 0x29C270u;
    SET_GPR_U32(ctx, 31, 0x29C278u);
    ctx->pc = 0x29C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C270u;
    // 0x29c274: 0xaf83fd18  sw          $v1, -0x2E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966552), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x29C270u, 0x29C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C278u;
label_29c278:
    // 0x29c278: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29c278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_29c27c:
    // 0x29c27c: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
label_29c280:
    if (ctx->pc == 0x29C280u) {
        ctx->pc = 0x29C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C27Cu;
        // 0x29c280: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C284u;
        goto label_29c284;
    }
    ctx->pc = 0x29C27Cu;
    {
        const bool branch_taken_0x29c27c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x29C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C27Cu;
        // 0x29c280: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c27c) {
            ctx->pc = 0x29C294u;
            goto label_29c294;
        }
    }
    ctx->pc = 0x29C284u;
label_29c284:
    // 0x29c284: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_29c288:
    if (ctx->pc == 0x29C288u) {
        ctx->pc = 0x29C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C284u;
        // 0x29c288: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C28Cu;
        goto label_29c28c;
    }
    ctx->pc = 0x29C284u;
    {
        const bool branch_taken_0x29c284 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x29C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C284u;
        // 0x29c288: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c284) {
            ctx->pc = 0x29C294u;
            goto label_29c294;
        }
    }
    ctx->pc = 0x29C28Cu;
label_29c28c:
    // 0x29c28c: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
label_29c290:
    if (ctx->pc == 0x29C290u) {
        ctx->pc = 0x29C294u;
        goto label_29c294;
    }
    ctx->pc = 0x29C28Cu;
    {
        const bool branch_taken_0x29c28c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x29c28c) {
            ctx->pc = 0x29C2A8u;
            goto label_29c2a8;
        }
    }
    ctx->pc = 0x29C294u;
label_29c294:
    // 0x29c294: 0xc1f2a0a  jal         func_7CA828
label_29c298:
    if (ctx->pc == 0x29C298u) {
        ctx->pc = 0x29C29Cu;
        goto label_29c29c;
    }
    ctx->pc = 0x29C294u;
    SET_GPR_U32(ctx, 31, 0x29C29Cu);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x29C294u, 0x29C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C29Cu;
label_29c29c:
    // 0x29c29c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x29c29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_29c2a0:
    // 0x29c2a0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_29c2a4:
    if (ctx->pc == 0x29C2A4u) {
        ctx->pc = 0x29C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2A0u;
        // 0x29c2a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2A8u;
        goto label_29c2a8;
    }
    ctx->pc = 0x29C2A0u;
    {
        const bool branch_taken_0x29c2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x29C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2A0u;
        // 0x29c2a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c2a0) {
            ctx->pc = 0x29C2B4u;
            goto label_29c2b4;
        }
    }
    ctx->pc = 0x29C2A8u;
label_29c2a8:
    // 0x29c2a8: 0xc0a6e70  jal         func_29B9C0
label_29c2ac:
    if (ctx->pc == 0x29C2ACu) {
        ctx->pc = 0x29C2B0u;
        goto label_29c2b0;
    }
    ctx->pc = 0x29C2A8u;
    SET_GPR_U32(ctx, 31, 0x29C2B0u);
    ctx->pc = 0x29B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B9C0u, 0x29C2A8u, 0x29C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C2B0u;
label_29c2b0:
    // 0x29c2b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29c2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_29c2b4:
    // 0x29c2b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29c2b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_29c2b8:
    // 0x29c2b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29c2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_29c2bc:
    // 0x29c2bc: 0x3e00008  jr          $ra
label_29c2c0:
    if (ctx->pc == 0x29C2C0u) {
        ctx->pc = 0x29C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2BCu;
        // 0x29c2c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2C4u;
        goto label_fallthrough_0x29c2bc;
    }
    ctx->pc = 0x29C2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2BCu;
        // 0x29c2c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x29c2bc:
    ctx->pc = 0x29C2C4u;
}
