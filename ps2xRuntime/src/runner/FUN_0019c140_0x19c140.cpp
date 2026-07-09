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

// Function: FUN_0019c140
// Address: 0x19c140 - 0x19c2c0
void FUN_0019c140_0x19c140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019c140_0x19c140");
#endif

    switch (ctx->pc) {
        case 0x19c140u: goto label_19c140;
        case 0x19c144u: goto label_19c144;
        case 0x19c148u: goto label_19c148;
        case 0x19c14cu: goto label_19c14c;
        case 0x19c150u: goto label_19c150;
        case 0x19c154u: goto label_19c154;
        case 0x19c158u: goto label_19c158;
        case 0x19c15cu: goto label_19c15c;
        case 0x19c160u: goto label_19c160;
        case 0x19c164u: goto label_19c164;
        case 0x19c168u: goto label_19c168;
        case 0x19c16cu: goto label_19c16c;
        case 0x19c170u: goto label_19c170;
        case 0x19c174u: goto label_19c174;
        case 0x19c178u: goto label_19c178;
        case 0x19c17cu: goto label_19c17c;
        case 0x19c180u: goto label_19c180;
        case 0x19c184u: goto label_19c184;
        case 0x19c188u: goto label_19c188;
        case 0x19c18cu: goto label_19c18c;
        case 0x19c190u: goto label_19c190;
        case 0x19c194u: goto label_19c194;
        case 0x19c198u: goto label_19c198;
        case 0x19c19cu: goto label_19c19c;
        case 0x19c1a0u: goto label_19c1a0;
        case 0x19c1a4u: goto label_19c1a4;
        case 0x19c1a8u: goto label_19c1a8;
        case 0x19c1acu: goto label_19c1ac;
        case 0x19c1b0u: goto label_19c1b0;
        case 0x19c1b4u: goto label_19c1b4;
        case 0x19c1b8u: goto label_19c1b8;
        case 0x19c1bcu: goto label_19c1bc;
        case 0x19c1c0u: goto label_19c1c0;
        case 0x19c1c4u: goto label_19c1c4;
        case 0x19c1c8u: goto label_19c1c8;
        case 0x19c1ccu: goto label_19c1cc;
        case 0x19c1d0u: goto label_19c1d0;
        case 0x19c1d4u: goto label_19c1d4;
        case 0x19c1d8u: goto label_19c1d8;
        case 0x19c1dcu: goto label_19c1dc;
        case 0x19c1e0u: goto label_19c1e0;
        case 0x19c1e4u: goto label_19c1e4;
        case 0x19c1e8u: goto label_19c1e8;
        case 0x19c1ecu: goto label_19c1ec;
        case 0x19c1f0u: goto label_19c1f0;
        case 0x19c1f4u: goto label_19c1f4;
        case 0x19c1f8u: goto label_19c1f8;
        case 0x19c1fcu: goto label_19c1fc;
        case 0x19c200u: goto label_19c200;
        case 0x19c204u: goto label_19c204;
        case 0x19c208u: goto label_19c208;
        case 0x19c20cu: goto label_19c20c;
        case 0x19c210u: goto label_19c210;
        case 0x19c214u: goto label_19c214;
        case 0x19c218u: goto label_19c218;
        case 0x19c21cu: goto label_19c21c;
        case 0x19c220u: goto label_19c220;
        case 0x19c224u: goto label_19c224;
        case 0x19c228u: goto label_19c228;
        case 0x19c22cu: goto label_19c22c;
        case 0x19c230u: goto label_19c230;
        case 0x19c234u: goto label_19c234;
        case 0x19c238u: goto label_19c238;
        case 0x19c23cu: goto label_19c23c;
        case 0x19c240u: goto label_19c240;
        case 0x19c244u: goto label_19c244;
        case 0x19c248u: goto label_19c248;
        case 0x19c24cu: goto label_19c24c;
        case 0x19c250u: goto label_19c250;
        case 0x19c254u: goto label_19c254;
        case 0x19c258u: goto label_19c258;
        case 0x19c25cu: goto label_19c25c;
        case 0x19c260u: goto label_19c260;
        case 0x19c264u: goto label_19c264;
        case 0x19c268u: goto label_19c268;
        case 0x19c26cu: goto label_19c26c;
        case 0x19c270u: goto label_19c270;
        case 0x19c274u: goto label_19c274;
        case 0x19c278u: goto label_19c278;
        case 0x19c27cu: goto label_19c27c;
        case 0x19c280u: goto label_19c280;
        case 0x19c284u: goto label_19c284;
        case 0x19c288u: goto label_19c288;
        case 0x19c28cu: goto label_19c28c;
        case 0x19c290u: goto label_19c290;
        case 0x19c294u: goto label_19c294;
        case 0x19c298u: goto label_19c298;
        case 0x19c29cu: goto label_19c29c;
        case 0x19c2a0u: goto label_19c2a0;
        case 0x19c2a4u: goto label_19c2a4;
        case 0x19c2a8u: goto label_19c2a8;
        case 0x19c2acu: goto label_19c2ac;
        case 0x19c2b0u: goto label_19c2b0;
        case 0x19c2b4u: goto label_19c2b4;
        case 0x19c2b8u: goto label_19c2b8;
        case 0x19c2bcu: goto label_19c2bc;
        default: break;
    }

    ctx->pc = 0x19c140u;

label_19c140:
    // 0x19c140: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19c140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_19c144:
    // 0x19c144: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x19c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_19c148:
    // 0x19c148: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x19c148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_19c14c:
    // 0x19c14c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19c14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_19c150:
    // 0x19c150: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19c150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19c154:
    // 0x19c154: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19c154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c158:
    // 0x19c158: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_19c15c:
    // 0x19c15c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x19c15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_19c160:
    // 0x19c160: 0x24a57dd8  addiu       $a1, $a1, 0x7DD8
    ctx->pc = 0x19c160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32216));
label_19c164:
    // 0x19c164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19c164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_19c168:
    // 0x19c168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c16c:
    // 0x19c16c: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x19c16cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
label_19c170:
    // 0x19c170: 0xc1ff91c  jal         func_7FE470
label_19c174:
    if (ctx->pc == 0x19C174u) {
        ctx->pc = 0x19C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C170u;
        // 0x19c174: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C178u;
        goto label_19c178;
    }
    ctx->pc = 0x19C170u;
    SET_GPR_U32(ctx, 31, 0x19C178u);
    ctx->pc = 0x19C174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C170u;
    // 0x19c174: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C170u, 0x19C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C178u;
label_19c178:
    // 0x19c178: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c178u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c17c:
    // 0x19c17c: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
label_19c180:
    if (ctx->pc == 0x19C180u) {
        ctx->pc = 0x19C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C17Cu;
        // 0x19c180: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C184u;
        goto label_19c184;
    }
    ctx->pc = 0x19C17Cu;
    {
        const bool branch_taken_0x19c17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C17Cu;
        // 0x19c180: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c17c) {
            ctx->pc = 0x19C2A4u;
            goto label_19c2a4;
        }
    }
    ctx->pc = 0x19C184u;
label_19c184:
    // 0x19c184: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_19c188:
    // 0x19c188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c18c:
    // 0x19c18c: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x19c18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
label_19c190:
    // 0x19c190: 0xc1ff91c  jal         func_7FE470
label_19c194:
    if (ctx->pc == 0x19C194u) {
        ctx->pc = 0x19C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C190u;
        // 0x19c194: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C198u;
        goto label_19c198;
    }
    ctx->pc = 0x19C190u;
    SET_GPR_U32(ctx, 31, 0x19C198u);
    ctx->pc = 0x19C194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C190u;
    // 0x19c194: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C190u, 0x19C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C198u;
label_19c198:
    // 0x19c198: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c19c:
    // 0x19c19c: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
label_19c1a0:
    if (ctx->pc == 0x19C1A0u) {
        ctx->pc = 0x19C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C19Cu;
        // 0x19c1a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1A4u;
        goto label_19c1a4;
    }
    ctx->pc = 0x19C19Cu;
    {
        const bool branch_taken_0x19c19c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C19Cu;
        // 0x19c1a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c19c) {
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C1A4u;
label_19c1a4:
    // 0x19c1a4: 0x8fb00014  lw          $s0, 0x14($sp)
    ctx->pc = 0x19c1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_19c1a8:
    // 0x19c1a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19c1ac:
    // 0x19c1ac: 0x5602003e  bnel        $s0, $v0, . + 4 + (0x3E << 2)
label_19c1b0:
    if (ctx->pc == 0x19C1B0u) {
        ctx->pc = 0x19C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1ACu;
        // 0x19c1b0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1B4u;
        goto label_19c1b4;
    }
    ctx->pc = 0x19C1ACu;
    {
        const bool branch_taken_0x19c1ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c1ac) {
            ctx->pc = 0x19C1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C1ACu;
            // 0x19c1b0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C1B4u;
label_19c1b4:
    // 0x19c1b4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x19c1b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_19c1b8:
    // 0x19c1b8: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
label_19c1bc:
    if (ctx->pc == 0x19C1BCu) {
        ctx->pc = 0x19C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1B8u;
        // 0x19c1bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1C0u;
        goto label_19c1c0;
    }
    ctx->pc = 0x19C1B8u;
    {
        const bool branch_taken_0x19c1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c1b8) {
            ctx->pc = 0x19C1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C1B8u;
            // 0x19c1bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C1C0u;
label_19c1c0:
    // 0x19c1c0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_19c1c4:
    // 0x19c1c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c1c8:
    // 0x19c1c8: 0x24a57e38  addiu       $a1, $a1, 0x7E38
    ctx->pc = 0x19c1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32312));
label_19c1cc:
    // 0x19c1cc: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x19c1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_19c1d0:
    // 0x19c1d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19c1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c1d4:
    // 0x19c1d4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19c1d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19c1d8:
    // 0x19c1d8: 0xc1ff91c  jal         func_7FE470
label_19c1dc:
    if (ctx->pc == 0x19C1DCu) {
        ctx->pc = 0x19C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1D8u;
        // 0x19c1dc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1E0u;
        goto label_19c1e0;
    }
    ctx->pc = 0x19C1D8u;
    SET_GPR_U32(ctx, 31, 0x19C1E0u);
    ctx->pc = 0x19C1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C1D8u;
    // 0x19c1dc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C1D8u, 0x19C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C1E0u;
label_19c1e0:
    // 0x19c1e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c1e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c1e4:
    // 0x19c1e4: 0x54600030  bnel        $v1, $zero, . + 4 + (0x30 << 2)
label_19c1e8:
    if (ctx->pc == 0x19C1E8u) {
        ctx->pc = 0x19C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1E4u;
        // 0x19c1e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1ECu;
        goto label_19c1ec;
    }
    ctx->pc = 0x19C1E4u;
    {
        const bool branch_taken_0x19c1e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c1e4) {
            ctx->pc = 0x19C1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C1E4u;
            // 0x19c1e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C1ECu;
label_19c1ec:
    // 0x19c1ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_19c1f0:
    // 0x19c1f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c1f4:
    // 0x19c1f4: 0x24a57e88  addiu       $a1, $a1, 0x7E88
    ctx->pc = 0x19c1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32392));
label_19c1f8:
    // 0x19c1f8: 0x27a60012  addiu       $a2, $sp, 0x12
    ctx->pc = 0x19c1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
label_19c1fc:
    // 0x19c1fc: 0xc1ff91c  jal         func_7FE470
label_19c200:
    if (ctx->pc == 0x19C200u) {
        ctx->pc = 0x19C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1FCu;
        // 0x19c200: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C204u;
        goto label_19c204;
    }
    ctx->pc = 0x19C1FCu;
    SET_GPR_U32(ctx, 31, 0x19C204u);
    ctx->pc = 0x19C200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C1FCu;
    // 0x19c200: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C1FCu, 0x19C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C204u;
label_19c204:
    // 0x19c204: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c204u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c208:
    // 0x19c208: 0x54600027  bnel        $v1, $zero, . + 4 + (0x27 << 2)
label_19c20c:
    if (ctx->pc == 0x19C20Cu) {
        ctx->pc = 0x19C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C208u;
        // 0x19c20c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C210u;
        goto label_19c210;
    }
    ctx->pc = 0x19C208u;
    {
        const bool branch_taken_0x19c208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c208) {
            ctx->pc = 0x19C20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C208u;
            // 0x19c20c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C210u;
label_19c210:
    // 0x19c210: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x19c210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_19c214:
    // 0x19c214: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
label_19c218:
    if (ctx->pc == 0x19C218u) {
        ctx->pc = 0x19C21Cu;
        goto label_19c21c;
    }
    ctx->pc = 0x19C214u;
    {
        const bool branch_taken_0x19c214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x19c214) {
            ctx->pc = 0x19C254u;
            goto label_19c254;
        }
    }
    ctx->pc = 0x19C21Cu;
label_19c21c:
    // 0x19c21c: 0xc06a944  jal         func_1AA510
label_19c220:
    if (ctx->pc == 0x19C220u) {
        ctx->pc = 0x19C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C21Cu;
        // 0x19c220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C224u;
        goto label_19c224;
    }
    ctx->pc = 0x19C21Cu;
    SET_GPR_U32(ctx, 31, 0x19C224u);
    ctx->pc = 0x19C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C21Cu;
    // 0x19c220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA510u, 0x19C21Cu, 0x19C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C224u;
label_19c224:
    // 0x19c224: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c228:
    // 0x19c228: 0x5460001f  bnel        $v1, $zero, . + 4 + (0x1F << 2)
label_19c22c:
    if (ctx->pc == 0x19C22Cu) {
        ctx->pc = 0x19C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C228u;
        // 0x19c22c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C230u;
        goto label_19c230;
    }
    ctx->pc = 0x19C228u;
    {
        const bool branch_taken_0x19c228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c228) {
            ctx->pc = 0x19C22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C228u;
            // 0x19c22c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C230u;
label_19c230:
    // 0x19c230: 0xc06a246  jal         func_1A8918
label_19c234:
    if (ctx->pc == 0x19C234u) {
        ctx->pc = 0x19C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C230u;
        // 0x19c234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C238u;
        goto label_19c238;
    }
    ctx->pc = 0x19C230u;
    SET_GPR_U32(ctx, 31, 0x19C238u);
    ctx->pc = 0x19C234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C230u;
    // 0x19c234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8918u, 0x19C230u, 0x19C238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C238u;
label_19c238:
    // 0x19c238: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c238u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c23c:
    // 0x19c23c: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
label_19c240:
    if (ctx->pc == 0x19C240u) {
        ctx->pc = 0x19C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C23Cu;
        // 0x19c240: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C244u;
        goto label_19c244;
    }
    ctx->pc = 0x19C23Cu;
    {
        const bool branch_taken_0x19c23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c23c) {
            ctx->pc = 0x19C240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C23Cu;
            // 0x19c240: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C244u;
label_19c244:
    // 0x19c244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19c244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19c248:
    // 0x19c248: 0xc066fce  jal         func_19BF38
label_19c24c:
    if (ctx->pc == 0x19C24Cu) {
        ctx->pc = 0x19C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C248u;
        // 0x19c24c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C250u;
        goto label_19c250;
    }
    ctx->pc = 0x19C248u;
    SET_GPR_U32(ctx, 31, 0x19C250u);
    ctx->pc = 0x19C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C248u;
    // 0x19c24c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BF38u, 0x19C248u, 0x19C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C250u;
label_19c250:
    // 0x19c250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c254:
    // 0x19c254: 0x54600014  bnel        $v1, $zero, . + 4 + (0x14 << 2)
label_19c258:
    if (ctx->pc == 0x19C258u) {
        ctx->pc = 0x19C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C254u;
        // 0x19c258: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C25Cu;
        goto label_19c25c;
    }
    ctx->pc = 0x19C254u;
    {
        const bool branch_taken_0x19c254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c254) {
            ctx->pc = 0x19C258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C254u;
            // 0x19c258: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C25Cu;
label_19c25c:
    // 0x19c25c: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x19c25cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_19c260:
    // 0x19c260: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
label_19c264:
    if (ctx->pc == 0x19C264u) {
        ctx->pc = 0x19C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C260u;
        // 0x19c264: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C268u;
        goto label_19c268;
    }
    ctx->pc = 0x19C260u;
    {
        const bool branch_taken_0x19c260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C260u;
        // 0x19c264: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c260) {
            ctx->pc = 0x19C284u;
            goto label_19c284;
        }
    }
    ctx->pc = 0x19C268u;
label_19c268:
    // 0x19c268: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x19c268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_19c26c:
    // 0x19c26c: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x19c26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_19c270:
    // 0x19c270: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19c270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19c274:
    // 0x19c274: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19c274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_19c278:
    // 0x19c278: 0xc197a10  jal         func_65E840
label_19c27c:
    if (ctx->pc == 0x19C27Cu) {
        ctx->pc = 0x19C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C278u;
        // 0x19c27c: 0xa3a0000c  sb          $zero, 0xC($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C280u;
        goto label_19c280;
    }
    ctx->pc = 0x19C278u;
    SET_GPR_U32(ctx, 31, 0x19C280u);
    ctx->pc = 0x19C27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C278u;
    // 0x19c27c: 0xa3a0000c  sb          $zero, 0xC($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x19C278u, 0x19C280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C280u;
label_19c280:
    // 0x19c280: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c280u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c284:
    // 0x19c284: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_19c288:
    if (ctx->pc == 0x19C288u) {
        ctx->pc = 0x19C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C284u;
        // 0x19c288: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C28Cu;
        goto label_19c28c;
    }
    ctx->pc = 0x19C284u;
    {
        const bool branch_taken_0x19c284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C284u;
        // 0x19c288: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c284) {
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C28Cu;
label_19c28c:
    // 0x19c28c: 0x8f82d704  lw          $v0, -0x28FC($gp)
    ctx->pc = 0x19c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956804)));
label_19c290:
    // 0x19c290: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_19c294:
    if (ctx->pc == 0x19C294u) {
        ctx->pc = 0x19C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C290u;
        // 0x19c294: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C298u;
        goto label_19c298;
    }
    ctx->pc = 0x19C290u;
    {
        const bool branch_taken_0x19c290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C290u;
        // 0x19c294: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c290) {
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C298u;
label_19c298:
    // 0x19c298: 0x40f809  jalr        $v0
label_19c29c:
    if (ctx->pc == 0x19C29Cu) {
        ctx->pc = 0x19C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C298u;
        // 0x19c29c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2A0u;
        goto label_19c2a0;
    }
    ctx->pc = 0x19C298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C2A0u);
        ctx->pc = 0x19C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C298u;
        // 0x19c29c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C298u, 0x19C2A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C2A0u;
label_19c2a0:
    // 0x19c2a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19c2a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c2a4:
    // 0x19c2a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x19c2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19c2a8:
    // 0x19c2a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19c2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_19c2ac:
    // 0x19c2ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19c2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19c2b0:
    // 0x19c2b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19c2b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19c2b4:
    // 0x19c2b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19c2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19c2b8:
    // 0x19c2b8: 0x3e00008  jr          $ra
label_19c2bc:
    if (ctx->pc == 0x19C2BCu) {
        ctx->pc = 0x19C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2B8u;
        // 0x19c2bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2C0u;
        goto label_fallthrough_0x19c2b8;
    }
    ctx->pc = 0x19C2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2B8u;
        // 0x19c2bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19c2b8:
    ctx->pc = 0x19C2C0u;
}
