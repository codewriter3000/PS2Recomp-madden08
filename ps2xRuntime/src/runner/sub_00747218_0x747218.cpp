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

// Function: sub_00747218
// Address: 0x747218 - 0x747300
void sub_00747218_0x747218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747218_0x747218");
#endif

    switch (ctx->pc) {
        case 0x747218u: goto label_747218;
        case 0x74721cu: goto label_74721c;
        case 0x747220u: goto label_747220;
        case 0x747224u: goto label_747224;
        case 0x747228u: goto label_747228;
        case 0x74722cu: goto label_74722c;
        case 0x747230u: goto label_747230;
        case 0x747234u: goto label_747234;
        case 0x747238u: goto label_747238;
        case 0x74723cu: goto label_74723c;
        case 0x747240u: goto label_747240;
        case 0x747244u: goto label_747244;
        case 0x747248u: goto label_747248;
        case 0x74724cu: goto label_74724c;
        case 0x747250u: goto label_747250;
        case 0x747254u: goto label_747254;
        case 0x747258u: goto label_747258;
        case 0x74725cu: goto label_74725c;
        case 0x747260u: goto label_747260;
        case 0x747264u: goto label_747264;
        case 0x747268u: goto label_747268;
        case 0x74726cu: goto label_74726c;
        case 0x747270u: goto label_747270;
        case 0x747274u: goto label_747274;
        case 0x747278u: goto label_747278;
        case 0x74727cu: goto label_74727c;
        case 0x747280u: goto label_747280;
        case 0x747284u: goto label_747284;
        case 0x747288u: goto label_747288;
        case 0x74728cu: goto label_74728c;
        case 0x747290u: goto label_747290;
        case 0x747294u: goto label_747294;
        case 0x747298u: goto label_747298;
        case 0x74729cu: goto label_74729c;
        case 0x7472a0u: goto label_7472a0;
        case 0x7472a4u: goto label_7472a4;
        case 0x7472a8u: goto label_7472a8;
        case 0x7472acu: goto label_7472ac;
        case 0x7472b0u: goto label_7472b0;
        case 0x7472b4u: goto label_7472b4;
        case 0x7472b8u: goto label_7472b8;
        case 0x7472bcu: goto label_7472bc;
        case 0x7472c0u: goto label_7472c0;
        case 0x7472c4u: goto label_7472c4;
        case 0x7472c8u: goto label_7472c8;
        case 0x7472ccu: goto label_7472cc;
        case 0x7472d0u: goto label_7472d0;
        case 0x7472d4u: goto label_7472d4;
        case 0x7472d8u: goto label_7472d8;
        case 0x7472dcu: goto label_7472dc;
        case 0x7472e0u: goto label_7472e0;
        case 0x7472e4u: goto label_7472e4;
        case 0x7472e8u: goto label_7472e8;
        case 0x7472ecu: goto label_7472ec;
        case 0x7472f0u: goto label_7472f0;
        case 0x7472f4u: goto label_7472f4;
        case 0x7472f8u: goto label_7472f8;
        case 0x7472fcu: goto label_7472fc;
        default: break;
    }

    ctx->pc = 0x747218u;

label_747218:
    // 0x747218: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x747218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_74721c:
    // 0x74721c: 0x8f83cd9c  lw          $v1, -0x3264($gp)
    ctx->pc = 0x74721cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
label_747220:
    // 0x747220: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x747220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_747224:
    // 0x747224: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x747224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747228:
    // 0x747228: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x747228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_74722c:
    // 0x74722c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74722cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747230:
    // 0x747230: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x747230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_747234:
    // 0x747234: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x747234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_747238:
    // 0x747238: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x747238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_74723c:
    // 0x74723c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x74723cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_747240:
    // 0x747240: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_747244:
    if (ctx->pc == 0x747244u) {
        ctx->pc = 0x747244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747240u;
        // 0x747244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747248u;
        goto label_747248;
    }
    ctx->pc = 0x747240u;
    {
        const bool branch_taken_0x747240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x747244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747240u;
        // 0x747244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747240) {
            ctx->pc = 0x747250u;
            goto label_747250;
        }
    }
    ctx->pc = 0x747248u;
label_747248:
    // 0x747248: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x747248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_74724c:
    // 0x74724c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x74724cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_747250:
    // 0x747250: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
label_747254:
    if (ctx->pc == 0x747254u) {
        ctx->pc = 0x747254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747250u;
        // 0x747254: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747258u;
        goto label_747258;
    }
    ctx->pc = 0x747250u;
    {
        const bool branch_taken_0x747250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x747250) {
            ctx->pc = 0x747254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747250u;
            // 0x747254: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7472E0u;
            goto label_7472e0;
        }
    }
    ctx->pc = 0x747258u;
label_747258:
    // 0x747258: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x747258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_74725c:
    // 0x74725c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x74725cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_747260:
    // 0x747260: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
label_747264:
    if (ctx->pc == 0x747264u) {
        ctx->pc = 0x747264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747260u;
        // 0x747264: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747268u;
        goto label_747268;
    }
    ctx->pc = 0x747260u;
    {
        const bool branch_taken_0x747260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747260) {
            ctx->pc = 0x747264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747260u;
            // 0x747264: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7472E0u;
            goto label_7472e0;
        }
    }
    ctx->pc = 0x747268u;
label_747268:
    // 0x747268: 0x1280001c  beqz        $s4, . + 4 + (0x1C << 2)
label_74726c:
    if (ctx->pc == 0x74726Cu) {
        ctx->pc = 0x74726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747268u;
        // 0x74726c: 0x24034028  addiu       $v1, $zero, 0x4028 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747270u;
        goto label_747270;
    }
    ctx->pc = 0x747268u;
    {
        const bool branch_taken_0x747268 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x74726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747268u;
        // 0x74726c: 0x24034028  addiu       $v1, $zero, 0x4028 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747268) {
            ctx->pc = 0x7472DCu;
            goto label_7472dc;
        }
    }
    ctx->pc = 0x747270u;
label_747270:
    // 0x747270: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x747270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_747274:
    // 0x747274: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x747274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_747278:
    // 0x747278: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x747278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_74727c:
    // 0x74727c: 0xc1d1d16  jal         func_747458
label_747280:
    if (ctx->pc == 0x747280u) {
        ctx->pc = 0x747280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74727Cu;
        // 0x747280: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747284u;
        goto label_747284;
    }
    ctx->pc = 0x74727Cu;
    SET_GPR_U32(ctx, 31, 0x747284u);
    ctx->pc = 0x747280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74727Cu;
    // 0x747280: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747458u, 0x74727Cu, 0x747284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747284u;
label_747284:
    // 0x747284: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x747284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_747288:
    // 0x747288: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x747288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74728c:
    // 0x74728c: 0x8f85cd9c  lw          $a1, -0x3264($gp)
    ctx->pc = 0x74728cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
label_747290:
    // 0x747290: 0x84830068  lh          $v1, 0x68($a0)
    ctx->pc = 0x747290u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 104)));
label_747294:
    // 0x747294: 0x24930068  addiu       $s3, $a0, 0x68
    ctx->pc = 0x747294u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
label_747298:
    // 0x747298: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_74729c:
    if (ctx->pc == 0x74729Cu) {
        ctx->pc = 0x74729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747298u;
        // 0x74729c: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7472A0u;
        goto label_7472a0;
    }
    ctx->pc = 0x747298u;
    {
        const bool branch_taken_0x747298 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x74729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747298u;
        // 0x74729c: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747298) {
            ctx->pc = 0x7472ACu;
            goto label_7472ac;
        }
    }
    ctx->pc = 0x7472A0u;
label_7472a0:
    // 0x7472a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7472a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7472a4:
    // 0x7472a4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7472a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_7472a8:
    // 0x7472a8: 0x2c460002  sltiu       $a2, $v0, 0x2
    ctx->pc = 0x7472a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7472ac:
    // 0x7472ac: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_7472b0:
    if (ctx->pc == 0x7472B0u) {
        ctx->pc = 0x7472B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7472ACu;
        // 0x7472b0: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7472B4u;
        goto label_7472b4;
    }
    ctx->pc = 0x7472ACu;
    {
        const bool branch_taken_0x7472ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7472B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7472ACu;
        // 0x7472b0: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7472ac) {
            ctx->pc = 0x7472BCu;
            goto label_7472bc;
        }
    }
    ctx->pc = 0x7472B4u;
label_7472b4:
    // 0x7472b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7472b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7472b8:
    // 0x7472b8: 0x2444a4f0  addiu       $a0, $v0, -0x5B10
    ctx->pc = 0x7472b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943984));
label_7472bc:
    // 0x7472bc: 0xc1d1c42  jal         func_747108
label_7472c0:
    if (ctx->pc == 0x7472C0u) {
        ctx->pc = 0x7472C4u;
        goto label_7472c4;
    }
    ctx->pc = 0x7472BCu;
    SET_GPR_U32(ctx, 31, 0x7472C4u);
    ctx->pc = 0x747108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747108u, 0x7472BCu, 0x7472C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7472C4u;
label_7472c4:
    // 0x7472c4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x7472c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_7472c8:
    // 0x7472c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7472c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7472cc:
    // 0x7472cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7472ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7472d0:
    // 0x7472d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7472d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7472d4:
    // 0x7472d4: 0x60f809  jalr        $v1
label_7472d8:
    if (ctx->pc == 0x7472D8u) {
        ctx->pc = 0x7472D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7472D4u;
        // 0x7472d8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7472DCu;
        goto label_7472dc;
    }
    ctx->pc = 0x7472D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7472DCu);
        ctx->pc = 0x7472D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7472D4u;
        // 0x7472d8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7472D4u, 0x7472DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7472DCu;
label_7472dc:
    // 0x7472dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7472dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7472e0:
    // 0x7472e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7472e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7472e4:
    // 0x7472e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7472e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7472e8:
    // 0x7472e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7472e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7472ec:
    // 0x7472ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7472ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7472f0:
    // 0x7472f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7472f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7472f4:
    // 0x7472f4: 0x3e00008  jr          $ra
label_7472f8:
    if (ctx->pc == 0x7472F8u) {
        ctx->pc = 0x7472F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7472F4u;
        // 0x7472f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7472FCu;
        goto label_7472fc;
    }
    ctx->pc = 0x7472F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7472F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7472F4u;
        // 0x7472f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7472F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7472FCu;
label_7472fc:
    // 0x7472fc: 0x0  nop
    ctx->pc = 0x7472fcu;
    // NOP
}
