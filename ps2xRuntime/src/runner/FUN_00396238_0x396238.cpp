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

// Function: FUN_00396238
// Address: 0x396238 - 0x396318
void FUN_00396238_0x396238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396238_0x396238");
#endif

    switch (ctx->pc) {
        case 0x396238u: goto label_396238;
        case 0x39623cu: goto label_39623c;
        case 0x396240u: goto label_396240;
        case 0x396244u: goto label_396244;
        case 0x396248u: goto label_396248;
        case 0x39624cu: goto label_39624c;
        case 0x396250u: goto label_396250;
        case 0x396254u: goto label_396254;
        case 0x396258u: goto label_396258;
        case 0x39625cu: goto label_39625c;
        case 0x396260u: goto label_396260;
        case 0x396264u: goto label_396264;
        case 0x396268u: goto label_396268;
        case 0x39626cu: goto label_39626c;
        case 0x396270u: goto label_396270;
        case 0x396274u: goto label_396274;
        case 0x396278u: goto label_396278;
        case 0x39627cu: goto label_39627c;
        case 0x396280u: goto label_396280;
        case 0x396284u: goto label_396284;
        case 0x396288u: goto label_396288;
        case 0x39628cu: goto label_39628c;
        case 0x396290u: goto label_396290;
        case 0x396294u: goto label_396294;
        case 0x396298u: goto label_396298;
        case 0x39629cu: goto label_39629c;
        case 0x3962a0u: goto label_3962a0;
        case 0x3962a4u: goto label_3962a4;
        case 0x3962a8u: goto label_3962a8;
        case 0x3962acu: goto label_3962ac;
        case 0x3962b0u: goto label_3962b0;
        case 0x3962b4u: goto label_3962b4;
        case 0x3962b8u: goto label_3962b8;
        case 0x3962bcu: goto label_3962bc;
        case 0x3962c0u: goto label_3962c0;
        case 0x3962c4u: goto label_3962c4;
        case 0x3962c8u: goto label_3962c8;
        case 0x3962ccu: goto label_3962cc;
        case 0x3962d0u: goto label_3962d0;
        case 0x3962d4u: goto label_3962d4;
        case 0x3962d8u: goto label_3962d8;
        case 0x3962dcu: goto label_3962dc;
        case 0x3962e0u: goto label_3962e0;
        case 0x3962e4u: goto label_3962e4;
        case 0x3962e8u: goto label_3962e8;
        case 0x3962ecu: goto label_3962ec;
        case 0x3962f0u: goto label_3962f0;
        case 0x3962f4u: goto label_3962f4;
        case 0x3962f8u: goto label_3962f8;
        case 0x3962fcu: goto label_3962fc;
        case 0x396300u: goto label_396300;
        case 0x396304u: goto label_396304;
        case 0x396308u: goto label_396308;
        case 0x39630cu: goto label_39630c;
        case 0x396310u: goto label_396310;
        case 0x396314u: goto label_396314;
        default: break;
    }

    ctx->pc = 0x396238u;

label_396238:
    // 0x396238: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x396238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39623c:
    // 0x39623c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39623cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_396240:
    // 0x396240: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x396240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_396244:
    // 0x396244: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x396244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396248:
    // 0x396248: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x396248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_39624c:
    // 0x39624c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x39624cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_396250:
    // 0x396250: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x396250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_396254:
    // 0x396254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396258:
    // 0x396258: 0xc0df54c  jal         func_37D530
label_39625c:
    if (ctx->pc == 0x39625Cu) {
        ctx->pc = 0x39625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396258u;
        // 0x39625c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396260u;
        goto label_396260;
    }
    ctx->pc = 0x396258u;
    SET_GPR_U32(ctx, 31, 0x396260u);
    ctx->pc = 0x39625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396258u;
    // 0x39625c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x396258u, 0x396260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396260u;
label_396260:
    // 0x396260: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396264:
    // 0x396264: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_396268:
    // 0x396268: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x396268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39626c:
    // 0x39626c: 0xa0f809  jalr        $a1
label_396270:
    if (ctx->pc == 0x396270u) {
        ctx->pc = 0x396270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39626Cu;
        // 0x396270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396274u;
        goto label_396274;
    }
    ctx->pc = 0x39626Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396274u);
        ctx->pc = 0x396270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39626Cu;
        // 0x396270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39626Cu, 0x396274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396274u;
label_396274:
    // 0x396274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x396274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396278:
    // 0x396278: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x396278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39627c:
    // 0x39627c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39627cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_396280:
    // 0x396280: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x396280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_396284:
    // 0x396284: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x396284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_396288:
    // 0x396288: 0x40f809  jalr        $v0
label_39628c:
    if (ctx->pc == 0x39628Cu) {
        ctx->pc = 0x39628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396288u;
        // 0x39628c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396290u;
        goto label_396290;
    }
    ctx->pc = 0x396288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396290u);
        ctx->pc = 0x39628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396288u;
        // 0x39628c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396288u, 0x396290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396290u;
label_396290:
    // 0x396290: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_396294:
    if (ctx->pc == 0x396294u) {
        ctx->pc = 0x396294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396290u;
        // 0x396294: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396298u;
        goto label_396298;
    }
    ctx->pc = 0x396290u;
    {
        const bool branch_taken_0x396290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x396290) {
            ctx->pc = 0x396294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396290u;
            // 0x396294: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3962E4u;
            goto label_3962e4;
        }
    }
    ctx->pc = 0x396298u;
label_396298:
    // 0x396298: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x396298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39629c:
    // 0x39629c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39629cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3962a0:
    // 0x3962a0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3962a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3962a4:
    // 0x3962a4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3962a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3962a8:
    // 0x3962a8: 0x40f809  jalr        $v0
label_3962ac:
    if (ctx->pc == 0x3962ACu) {
        ctx->pc = 0x3962ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962A8u;
        // 0x3962ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962B0u;
        goto label_3962b0;
    }
    ctx->pc = 0x3962A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3962B0u);
        ctx->pc = 0x3962ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962A8u;
        // 0x3962ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3962A8u, 0x3962B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3962B0u;
label_3962b0:
    // 0x3962b0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3962b4:
    if (ctx->pc == 0x3962B4u) {
        ctx->pc = 0x3962B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962B0u;
        // 0x3962b4: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962B8u;
        goto label_3962b8;
    }
    ctx->pc = 0x3962B0u;
    {
        const bool branch_taken_0x3962b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3962b0) {
            ctx->pc = 0x3962B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3962B0u;
            // 0x3962b4: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3962C4u;
            goto label_3962c4;
        }
    }
    ctx->pc = 0x3962B8u;
label_3962b8:
    // 0x3962b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3962b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3962bc:
    // 0x3962bc: 0x10000005  b           . + 4 + (0x5 << 2)
label_3962c0:
    if (ctx->pc == 0x3962C0u) {
        ctx->pc = 0x3962C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962BCu;
        // 0x3962c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962C4u;
        goto label_3962c4;
    }
    ctx->pc = 0x3962BCu;
    {
        const bool branch_taken_0x3962bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3962C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962BCu;
        // 0x3962c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962bc) {
            ctx->pc = 0x3962D4u;
            goto label_3962d4;
        }
    }
    ctx->pc = 0x3962C4u;
label_3962c4:
    // 0x3962c4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3962c8:
    if (ctx->pc == 0x3962C8u) {
        ctx->pc = 0x3962C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962C4u;
        // 0x3962c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962CCu;
        goto label_3962cc;
    }
    ctx->pc = 0x3962C4u;
    {
        const bool branch_taken_0x3962c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3962C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962C4u;
        // 0x3962c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962c4) {
            ctx->pc = 0x3962D4u;
            goto label_3962d4;
        }
    }
    ctx->pc = 0x3962CCu;
label_3962cc:
    // 0x3962cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3962ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3962d0:
    // 0x3962d0: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x3962d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3962d4:
    // 0x3962d4: 0xc117104  jal         func_45C410
label_3962d8:
    if (ctx->pc == 0x3962D8u) {
        ctx->pc = 0x3962D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962D4u;
        // 0x3962d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962DCu;
        goto label_3962dc;
    }
    ctx->pc = 0x3962D4u;
    SET_GPR_U32(ctx, 31, 0x3962DCu);
    ctx->pc = 0x3962D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3962D4u;
    // 0x3962d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3962D4u, 0x3962DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3962DCu;
label_3962dc:
    // 0x3962dc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3962e0:
    if (ctx->pc == 0x3962E0u) {
        ctx->pc = 0x3962E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962DCu;
        // 0x3962e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962E4u;
        goto label_3962e4;
    }
    ctx->pc = 0x3962DCu;
    {
        const bool branch_taken_0x3962dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3962E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962DCu;
        // 0x3962e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962dc) {
            ctx->pc = 0x396300u;
            goto label_396300;
        }
    }
    ctx->pc = 0x3962E4u;
label_3962e4:
    // 0x3962e4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3962e8:
    if (ctx->pc == 0x3962E8u) {
        ctx->pc = 0x3962E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962E4u;
        // 0x3962e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962ECu;
        goto label_3962ec;
    }
    ctx->pc = 0x3962E4u;
    {
        const bool branch_taken_0x3962e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3962E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962E4u;
        // 0x3962e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3962e4) {
            ctx->pc = 0x3962F4u;
            goto label_3962f4;
        }
    }
    ctx->pc = 0x3962ECu;
label_3962ec:
    // 0x3962ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3962ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3962f0:
    // 0x3962f0: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x3962f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3962f4:
    // 0x3962f4: 0xc117104  jal         func_45C410
label_3962f8:
    if (ctx->pc == 0x3962F8u) {
        ctx->pc = 0x3962F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3962F4u;
        // 0x3962f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3962FCu;
        goto label_3962fc;
    }
    ctx->pc = 0x3962F4u;
    SET_GPR_U32(ctx, 31, 0x3962FCu);
    ctx->pc = 0x3962F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3962F4u;
    // 0x3962f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3962F4u, 0x3962FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3962FCu;
label_3962fc:
    // 0x3962fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3962fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396300:
    // 0x396300: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x396300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396304:
    // 0x396304: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x396304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396308:
    // 0x396308: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x396308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39630c:
    // 0x39630c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39630cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396310:
    // 0x396310: 0x3e00008  jr          $ra
label_396314:
    if (ctx->pc == 0x396314u) {
        ctx->pc = 0x396314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396310u;
        // 0x396314: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396318u;
        goto label_fallthrough_0x396310;
    }
    ctx->pc = 0x396310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396310u;
        // 0x396314: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396310:
    ctx->pc = 0x396318u;
}
