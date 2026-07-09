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

// Function: sub_00663180
// Address: 0x663180 - 0x6632e0
void sub_00663180_0x663180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00663180_0x663180");
#endif

    switch (ctx->pc) {
        case 0x663180u: goto label_663180;
        case 0x663184u: goto label_663184;
        case 0x663188u: goto label_663188;
        case 0x66318cu: goto label_66318c;
        case 0x663190u: goto label_663190;
        case 0x663194u: goto label_663194;
        case 0x663198u: goto label_663198;
        case 0x66319cu: goto label_66319c;
        case 0x6631a0u: goto label_6631a0;
        case 0x6631a4u: goto label_6631a4;
        case 0x6631a8u: goto label_6631a8;
        case 0x6631acu: goto label_6631ac;
        case 0x6631b0u: goto label_6631b0;
        case 0x6631b4u: goto label_6631b4;
        case 0x6631b8u: goto label_6631b8;
        case 0x6631bcu: goto label_6631bc;
        case 0x6631c0u: goto label_6631c0;
        case 0x6631c4u: goto label_6631c4;
        case 0x6631c8u: goto label_6631c8;
        case 0x6631ccu: goto label_6631cc;
        case 0x6631d0u: goto label_6631d0;
        case 0x6631d4u: goto label_6631d4;
        case 0x6631d8u: goto label_6631d8;
        case 0x6631dcu: goto label_6631dc;
        case 0x6631e0u: goto label_6631e0;
        case 0x6631e4u: goto label_6631e4;
        case 0x6631e8u: goto label_6631e8;
        case 0x6631ecu: goto label_6631ec;
        case 0x6631f0u: goto label_6631f0;
        case 0x6631f4u: goto label_6631f4;
        case 0x6631f8u: goto label_6631f8;
        case 0x6631fcu: goto label_6631fc;
        case 0x663200u: goto label_663200;
        case 0x663204u: goto label_663204;
        case 0x663208u: goto label_663208;
        case 0x66320cu: goto label_66320c;
        case 0x663210u: goto label_663210;
        case 0x663214u: goto label_663214;
        case 0x663218u: goto label_663218;
        case 0x66321cu: goto label_66321c;
        case 0x663220u: goto label_663220;
        case 0x663224u: goto label_663224;
        case 0x663228u: goto label_663228;
        case 0x66322cu: goto label_66322c;
        case 0x663230u: goto label_663230;
        case 0x663234u: goto label_663234;
        case 0x663238u: goto label_663238;
        case 0x66323cu: goto label_66323c;
        case 0x663240u: goto label_663240;
        case 0x663244u: goto label_663244;
        case 0x663248u: goto label_663248;
        case 0x66324cu: goto label_66324c;
        case 0x663250u: goto label_663250;
        case 0x663254u: goto label_663254;
        case 0x663258u: goto label_663258;
        case 0x66325cu: goto label_66325c;
        case 0x663260u: goto label_663260;
        case 0x663264u: goto label_663264;
        case 0x663268u: goto label_663268;
        case 0x66326cu: goto label_66326c;
        case 0x663270u: goto label_663270;
        case 0x663274u: goto label_663274;
        case 0x663278u: goto label_663278;
        case 0x66327cu: goto label_66327c;
        case 0x663280u: goto label_663280;
        case 0x663284u: goto label_663284;
        case 0x663288u: goto label_663288;
        case 0x66328cu: goto label_66328c;
        case 0x663290u: goto label_663290;
        case 0x663294u: goto label_663294;
        case 0x663298u: goto label_663298;
        case 0x66329cu: goto label_66329c;
        case 0x6632a0u: goto label_6632a0;
        case 0x6632a4u: goto label_6632a4;
        case 0x6632a8u: goto label_6632a8;
        case 0x6632acu: goto label_6632ac;
        case 0x6632b0u: goto label_6632b0;
        case 0x6632b4u: goto label_6632b4;
        case 0x6632b8u: goto label_6632b8;
        case 0x6632bcu: goto label_6632bc;
        case 0x6632c0u: goto label_6632c0;
        case 0x6632c4u: goto label_6632c4;
        case 0x6632c8u: goto label_6632c8;
        case 0x6632ccu: goto label_6632cc;
        case 0x6632d0u: goto label_6632d0;
        case 0x6632d4u: goto label_6632d4;
        case 0x6632d8u: goto label_6632d8;
        case 0x6632dcu: goto label_6632dc;
        default: break;
    }

    ctx->pc = 0x663180u;

label_663180:
    // 0x663180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x663180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_663184:
    // 0x663184: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x663184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_663188:
    // 0x663188: 0x24427ae0  addiu       $v0, $v0, 0x7AE0
    ctx->pc = 0x663188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31456));
label_66318c:
    // 0x66318c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x66318cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_663190:
    // 0x663190: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x663190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_663194:
    // 0x663194: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x663194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_663198:
    // 0x663198: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x663198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_66319c:
    // 0x66319c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x66319cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6631a0:
    // 0x6631a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6631a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6631a4:
    // 0x6631a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6631a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_6631a8:
    // 0x6631a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6631a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_6631ac:
    // 0x6631ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6631acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6631b0:
    // 0x6631b0: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x6631b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
label_6631b4:
    // 0x6631b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6631b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6631b8:
    // 0x6631b8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x6631b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6631bc:
    // 0x6631bc: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x6631bcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_6631c0:
    // 0x6631c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6631c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6631c4:
    // 0x6631c4: 0x26421c60  addiu       $v0, $s2, 0x1C60
    ctx->pc = 0x6631c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 7264));
label_6631c8:
    // 0x6631c8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x6631c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6631cc:
    // 0x6631cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6631ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6631d0:
    // 0x6631d0: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x6631d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_6631d4:
    // 0x6631d4: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
label_6631d8:
    if (ctx->pc == 0x6631D8u) {
        ctx->pc = 0x6631DCu;
        goto label_6631dc;
    }
    ctx->pc = 0x6631D4u;
    {
        const bool branch_taken_0x6631d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6631d4) {
            ctx->pc = 0x6631FCu;
            goto label_6631fc;
        }
    }
    ctx->pc = 0x6631DCu;
label_6631dc:
    // 0x6631dc: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x6631dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_6631e0:
    // 0x6631e0: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
label_6631e4:
    if (ctx->pc == 0x6631E4u) {
        ctx->pc = 0x6631E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6631E0u;
        // 0x6631e4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6631E8u;
        goto label_6631e8;
    }
    ctx->pc = 0x6631E0u;
    {
        const bool branch_taken_0x6631e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6631E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6631E0u;
        // 0x6631e4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6631e0) {
            ctx->pc = 0x6631F0u;
            goto label_6631f0;
        }
    }
    ctx->pc = 0x6631E8u;
label_6631e8:
    // 0x6631e8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6631e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6631ec:
    // 0x6631ec: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x6631ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6631f0:
    // 0x6631f0: 0x28c200e7  slti        $v0, $a2, 0xE7
    ctx->pc = 0x6631f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)231) ? 1 : 0);
label_6631f4:
    // 0x6631f4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_6631f8:
    if (ctx->pc == 0x6631F8u) {
        ctx->pc = 0x6631F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6631F4u;
        // 0x6631f8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6631FCu;
        goto label_6631fc;
    }
    ctx->pc = 0x6631F4u;
    {
        const bool branch_taken_0x6631f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6631F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6631F4u;
        // 0x6631f8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6631f4) {
            ctx->pc = 0x6631D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6631d0;
        }
    }
    ctx->pc = 0x6631FCu;
label_6631fc:
    // 0x6631fc: 0x10a00023  beqz        $a1, . + 4 + (0x23 << 2)
label_663200:
    if (ctx->pc == 0x663200u) {
        ctx->pc = 0x663200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6631FCu;
        // 0x663200: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663204u;
        goto label_663204;
    }
    ctx->pc = 0x6631FCu;
    {
        const bool branch_taken_0x6631fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x663200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6631FCu;
        // 0x663200: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6631fc) {
            ctx->pc = 0x66328Cu;
            goto label_66328c;
        }
    }
    ctx->pc = 0x663204u;
label_663204:
    // 0x663204: 0x8c622d98  lw          $v0, 0x2D98($v1)
    ctx->pc = 0x663204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11672)));
label_663208:
    // 0x663208: 0x40f809  jalr        $v0
label_66320c:
    if (ctx->pc == 0x66320Cu) {
        ctx->pc = 0x66320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663208u;
        // 0x66320c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663210u;
        goto label_663210;
    }
    ctx->pc = 0x663208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x663210u);
        ctx->pc = 0x66320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663208u;
        // 0x66320c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663208u, 0x663210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x663210u;
label_663210:
    // 0x663210: 0x2132021  addu        $a0, $s0, $s3
    ctx->pc = 0x663210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_663214:
    // 0x663214: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x663214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_663218:
    // 0x663218: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x663218u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_66321c:
    // 0x66321c: 0x26451c60  addiu       $a1, $s2, 0x1C60
    ctx->pc = 0x66321cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 7264));
label_663220:
    // 0x663220: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x663220u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_663224:
    // 0x663224: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x663224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_663228:
    // 0x663228: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x663228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_66322c:
    // 0x66322c: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x66322cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_663230:
    // 0x663230: 0x54500022  bnel        $v0, $s0, . + 4 + (0x22 << 2)
label_663234:
    if (ctx->pc == 0x663234u) {
        ctx->pc = 0x663234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663230u;
        // 0x663234: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663238u;
        goto label_663238;
    }
    ctx->pc = 0x663230u;
    {
        const bool branch_taken_0x663230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x663230) {
            ctx->pc = 0x663234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663230u;
            // 0x663234: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6632BCu;
            goto label_6632bc;
        }
    }
    ctx->pc = 0x663238u;
label_663238:
    // 0x663238: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x663238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_66323c:
    // 0x66323c: 0x54510005  bnel        $v0, $s1, . + 4 + (0x5 << 2)
label_663240:
    if (ctx->pc == 0x663240u) {
        ctx->pc = 0x663240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66323Cu;
        // 0x663240: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663244u;
        goto label_663244;
    }
    ctx->pc = 0x66323Cu;
    {
        const bool branch_taken_0x66323c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x66323c) {
            ctx->pc = 0x663240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66323Cu;
            // 0x663240: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663254u;
            goto label_663254;
        }
    }
    ctx->pc = 0x663244u;
label_663244:
    // 0x663244: 0x50e0001d  beql        $a3, $zero, . + 4 + (0x1D << 2)
label_663248:
    if (ctx->pc == 0x663248u) {
        ctx->pc = 0x663248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663244u;
        // 0x663248: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66324Cu;
        goto label_66324c;
    }
    ctx->pc = 0x663244u;
    {
        const bool branch_taken_0x663244 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x663244) {
            ctx->pc = 0x663248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663244u;
            // 0x663248: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6632BCu;
            goto label_6632bc;
        }
    }
    ctx->pc = 0x66324Cu;
label_66324c:
    // 0x66324c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x66324cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_663250:
    // 0x663250: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x663250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_663254:
    // 0x663254: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x663254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_663258:
    // 0x663258: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x663258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66325c:
    // 0x66325c: 0x26431c60  addiu       $v1, $s2, 0x1C60
    ctx->pc = 0x66325cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 7264));
label_663260:
    // 0x663260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x663260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_663264:
    // 0x663264: 0x9444000a  lhu         $a0, 0xA($v0)
    ctx->pc = 0x663264u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_663268:
    // 0x663268: 0x54900014  bnel        $a0, $s0, . + 4 + (0x14 << 2)
label_66326c:
    if (ctx->pc == 0x66326Cu) {
        ctx->pc = 0x66326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663268u;
        // 0x66326c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663270u;
        goto label_663270;
    }
    ctx->pc = 0x663268u;
    {
        const bool branch_taken_0x663268 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x663268) {
            ctx->pc = 0x66326Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663268u;
            // 0x66326c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6632BCu;
            goto label_6632bc;
        }
    }
    ctx->pc = 0x663270u;
label_663270:
    // 0x663270: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x663270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_663274:
    // 0x663274: 0x5451fff7  bnel        $v0, $s1, . + 4 + (-0x9 << 2)
label_663278:
    if (ctx->pc == 0x663278u) {
        ctx->pc = 0x663278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663274u;
        // 0x663278: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66327Cu;
        goto label_66327c;
    }
    ctx->pc = 0x663274u;
    {
        const bool branch_taken_0x663274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x663274) {
            ctx->pc = 0x663278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663274u;
            // 0x663278: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663254u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_663254;
        }
    }
    ctx->pc = 0x66327Cu;
label_66327c:
    // 0x66327c: 0x14e0fff4  bnez        $a3, . + 4 + (-0xC << 2)
label_663280:
    if (ctx->pc == 0x663280u) {
        ctx->pc = 0x663280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66327Cu;
        // 0x663280: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663284u;
        goto label_663284;
    }
    ctx->pc = 0x66327Cu;
    {
        const bool branch_taken_0x66327c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x663280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66327Cu;
        // 0x663280: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66327c) {
            ctx->pc = 0x663250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_663250;
        }
    }
    ctx->pc = 0x663284u;
label_663284:
    // 0x663284: 0x1000000d  b           . + 4 + (0xD << 2)
label_663288:
    if (ctx->pc == 0x663288u) {
        ctx->pc = 0x663288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663284u;
        // 0x663288: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66328Cu;
        goto label_66328c;
    }
    ctx->pc = 0x663284u;
    {
        const bool branch_taken_0x663284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663284u;
        // 0x663288: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663284) {
            ctx->pc = 0x6632BCu;
            goto label_6632bc;
        }
    }
    ctx->pc = 0x66328Cu;
label_66328c:
    // 0x66328c: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x66328cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_663290:
    // 0x663290: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x663290u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_663294:
    // 0x663294: 0x0  nop
    ctx->pc = 0x663294u;
    // NOP
label_663298:
    // 0x663298: 0x4c00008  bltz        $a2, . + 4 + (0x8 << 2)
label_66329c:
    if (ctx->pc == 0x66329Cu) {
        ctx->pc = 0x66329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663298u;
        // 0x66329c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6632A0u;
        goto label_6632a0;
    }
    ctx->pc = 0x663298u;
    {
        const bool branch_taken_0x663298 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x66329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663298u;
        // 0x66329c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663298) {
            ctx->pc = 0x6632BCu;
            goto label_6632bc;
        }
    }
    ctx->pc = 0x6632A0u;
label_6632a0:
    // 0x6632a0: 0x26441c60  addiu       $a0, $s2, 0x1C60
    ctx->pc = 0x6632a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 7264));
label_6632a4:
    // 0x6632a4: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x6632a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6632a8:
    // 0x6632a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6632a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6632ac:
    // 0x6632ac: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x6632acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_6632b0:
    // 0x6632b0: 0x5471fff9  bnel        $v1, $s1, . + 4 + (-0x7 << 2)
label_6632b4:
    if (ctx->pc == 0x6632B4u) {
        ctx->pc = 0x6632B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6632B0u;
        // 0x6632b4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6632B8u;
        goto label_6632b8;
    }
    ctx->pc = 0x6632B0u;
    {
        const bool branch_taken_0x6632b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x6632b0) {
            ctx->pc = 0x6632B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6632B0u;
            // 0x6632b4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_663298;
        }
    }
    ctx->pc = 0x6632B8u;
label_6632b8:
    // 0x6632b8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6632b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6632bc:
    // 0x6632bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6632bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6632c0:
    // 0x6632c0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x6632c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6632c4:
    // 0x6632c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6632c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6632c8:
    // 0x6632c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6632c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6632cc:
    // 0x6632cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6632ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6632d0:
    // 0x6632d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6632d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6632d4:
    // 0x6632d4: 0x3e00008  jr          $ra
label_6632d8:
    if (ctx->pc == 0x6632D8u) {
        ctx->pc = 0x6632D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6632D4u;
        // 0x6632d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6632DCu;
        goto label_6632dc;
    }
    ctx->pc = 0x6632D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6632D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6632D4u;
        // 0x6632d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6632D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6632DCu;
label_6632dc:
    // 0x6632dc: 0x0  nop
    ctx->pc = 0x6632dcu;
    // NOP
}
