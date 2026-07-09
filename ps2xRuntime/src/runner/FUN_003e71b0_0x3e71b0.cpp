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

// Function: FUN_003e71b0
// Address: 0x3e71b0 - 0x3e7298
void FUN_003e71b0_0x3e71b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e71b0_0x3e71b0");
#endif

    switch (ctx->pc) {
        case 0x3e71b0u: goto label_3e71b0;
        case 0x3e71b4u: goto label_3e71b4;
        case 0x3e71b8u: goto label_3e71b8;
        case 0x3e71bcu: goto label_3e71bc;
        case 0x3e71c0u: goto label_3e71c0;
        case 0x3e71c4u: goto label_3e71c4;
        case 0x3e71c8u: goto label_3e71c8;
        case 0x3e71ccu: goto label_3e71cc;
        case 0x3e71d0u: goto label_3e71d0;
        case 0x3e71d4u: goto label_3e71d4;
        case 0x3e71d8u: goto label_3e71d8;
        case 0x3e71dcu: goto label_3e71dc;
        case 0x3e71e0u: goto label_3e71e0;
        case 0x3e71e4u: goto label_3e71e4;
        case 0x3e71e8u: goto label_3e71e8;
        case 0x3e71ecu: goto label_3e71ec;
        case 0x3e71f0u: goto label_3e71f0;
        case 0x3e71f4u: goto label_3e71f4;
        case 0x3e71f8u: goto label_3e71f8;
        case 0x3e71fcu: goto label_3e71fc;
        case 0x3e7200u: goto label_3e7200;
        case 0x3e7204u: goto label_3e7204;
        case 0x3e7208u: goto label_3e7208;
        case 0x3e720cu: goto label_3e720c;
        case 0x3e7210u: goto label_3e7210;
        case 0x3e7214u: goto label_3e7214;
        case 0x3e7218u: goto label_3e7218;
        case 0x3e721cu: goto label_3e721c;
        case 0x3e7220u: goto label_3e7220;
        case 0x3e7224u: goto label_3e7224;
        case 0x3e7228u: goto label_3e7228;
        case 0x3e722cu: goto label_3e722c;
        case 0x3e7230u: goto label_3e7230;
        case 0x3e7234u: goto label_3e7234;
        case 0x3e7238u: goto label_3e7238;
        case 0x3e723cu: goto label_3e723c;
        case 0x3e7240u: goto label_3e7240;
        case 0x3e7244u: goto label_3e7244;
        case 0x3e7248u: goto label_3e7248;
        case 0x3e724cu: goto label_3e724c;
        case 0x3e7250u: goto label_3e7250;
        case 0x3e7254u: goto label_3e7254;
        case 0x3e7258u: goto label_3e7258;
        case 0x3e725cu: goto label_3e725c;
        case 0x3e7260u: goto label_3e7260;
        case 0x3e7264u: goto label_3e7264;
        case 0x3e7268u: goto label_3e7268;
        case 0x3e726cu: goto label_3e726c;
        case 0x3e7270u: goto label_3e7270;
        case 0x3e7274u: goto label_3e7274;
        case 0x3e7278u: goto label_3e7278;
        case 0x3e727cu: goto label_3e727c;
        case 0x3e7280u: goto label_3e7280;
        case 0x3e7284u: goto label_3e7284;
        case 0x3e7288u: goto label_3e7288;
        case 0x3e728cu: goto label_3e728c;
        case 0x3e7290u: goto label_3e7290;
        case 0x3e7294u: goto label_3e7294;
        default: break;
    }

    ctx->pc = 0x3e71b0u;

label_3e71b0:
    // 0x3e71b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e71b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3e71b4:
    // 0x3e71b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e71b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3e71b8:
    // 0x3e71b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3e71bc:
    // 0x3e71bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e71bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e71c0:
    // 0x3e71c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e71c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3e71c4:
    // 0x3e71c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e71c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3e71c8:
    // 0x3e71c8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e71c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3e71cc:
    // 0x3e71cc: 0x1260002a  beqz        $s3, . + 4 + (0x2A << 2)
label_3e71d0:
    if (ctx->pc == 0x3E71D0u) {
        ctx->pc = 0x3E71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E71CCu;
        // 0x3e71d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E71D4u;
        goto label_3e71d4;
    }
    ctx->pc = 0x3E71CCu;
    {
        const bool branch_taken_0x3e71cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E71CCu;
        // 0x3e71d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e71cc) {
            ctx->pc = 0x3E7278u;
            goto label_3e7278;
        }
    }
    ctx->pc = 0x3E71D4u;
label_3e71d4:
    // 0x3e71d4: 0x8e6400d4  lw          $a0, 0xD4($s3)
    ctx->pc = 0x3e71d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
label_3e71d8:
    // 0x3e71d8: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
label_3e71dc:
    if (ctx->pc == 0x3E71DCu) {
        ctx->pc = 0x3E71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E71D8u;
        // 0x3e71dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E71E0u;
        goto label_3e71e0;
    }
    ctx->pc = 0x3E71D8u;
    {
        const bool branch_taken_0x3e71d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E71D8u;
        // 0x3e71dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e71d8) {
            ctx->pc = 0x3E727Cu;
            goto label_3e727c;
        }
    }
    ctx->pc = 0x3E71E0u;
label_3e71e0:
    // 0x3e71e0: 0xc0f9ad4  jal         func_3E6B50
label_3e71e4:
    if (ctx->pc == 0x3E71E4u) {
        ctx->pc = 0x3E71E8u;
        goto label_3e71e8;
    }
    ctx->pc = 0x3E71E0u;
    SET_GPR_U32(ctx, 31, 0x3E71E8u);
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E71E0u, 0x3E71E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E71E8u;
label_3e71e8:
    // 0x3e71e8: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x3e71e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3e71ec:
    // 0x3e71ec: 0x6400020  bltz        $s2, . + 4 + (0x20 << 2)
label_3e71f0:
    if (ctx->pc == 0x3E71F0u) {
        ctx->pc = 0x3E71F4u;
        goto label_3e71f4;
    }
    ctx->pc = 0x3E71ECu;
    {
        const bool branch_taken_0x3e71ec = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x3e71ec) {
            ctx->pc = 0x3E7270u;
            goto label_3e7270;
        }
    }
    ctx->pc = 0x3E71F4u;
label_3e71f4:
    // 0x3e71f4: 0x8e6400d4  lw          $a0, 0xD4($s3)
    ctx->pc = 0x3e71f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
label_3e71f8:
    // 0x3e71f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e71f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e71fc:
    // 0x3e71fc: 0xc0f6ae6  jal         func_3DAB98
label_3e7200:
    if (ctx->pc == 0x3E7200u) {
        ctx->pc = 0x3E7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E71FCu;
        // 0x3e7200: 0x2654ffff  addiu       $s4, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7204u;
        goto label_3e7204;
    }
    ctx->pc = 0x3E71FCu;
    SET_GPR_U32(ctx, 31, 0x3E7204u);
    ctx->pc = 0x3E7200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E71FCu;
    // 0x3e7200: 0x2654ffff  addiu       $s4, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3E71FCu, 0x3E7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7204u;
label_3e7204:
    // 0x3e7204: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3e7204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e7208:
    // 0x3e7208: 0x52200017  beql        $s1, $zero, . + 4 + (0x17 << 2)
label_3e720c:
    if (ctx->pc == 0x3E720Cu) {
        ctx->pc = 0x3E720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7208u;
        // 0x3e720c: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7210u;
        goto label_3e7210;
    }
    ctx->pc = 0x3E7208u;
    {
        const bool branch_taken_0x3e7208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7208) {
            ctx->pc = 0x3E720Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7208u;
            // 0x3e720c: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7268u;
            goto label_3e7268;
        }
    }
    ctx->pc = 0x3E7210u;
label_3e7210:
    // 0x3e7210: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3e7210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e7214:
    // 0x3e7214: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x3e7214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3e7218:
    // 0x3e7218: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x3e7218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_3e721c:
    // 0x3e721c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3e7220:
    if (ctx->pc == 0x3E7220u) {
        ctx->pc = 0x3E7220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E721Cu;
        // 0x3e7220: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7224u;
        goto label_3e7224;
    }
    ctx->pc = 0x3E721Cu;
    {
        const bool branch_taken_0x3e721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E721Cu;
        // 0x3e7220: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e721c) {
            ctx->pc = 0x3E7230u;
            goto label_3e7230;
        }
    }
    ctx->pc = 0x3E7224u;
label_3e7224:
    // 0x3e7224: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e7224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e7228:
    // 0x3e7228: 0xc0fa90c  jal         func_3EA430
label_3e722c:
    if (ctx->pc == 0x3E722Cu) {
        ctx->pc = 0x3E722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7228u;
        // 0x3e722c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7230u;
        goto label_3e7230;
    }
    ctx->pc = 0x3E7228u;
    SET_GPR_U32(ctx, 31, 0x3E7230u);
    ctx->pc = 0x3E722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7228u;
    // 0x3e722c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x3E7228u, 0x3E7230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7230u;
label_3e7230:
    // 0x3e7230: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x3e7230u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_3e7234:
    // 0x3e7234: 0x2e020080  sltiu       $v0, $s0, 0x80
    ctx->pc = 0x3e7234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_3e7238:
    // 0x3e7238: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_3e723c:
    if (ctx->pc == 0x3E723Cu) {
        ctx->pc = 0x3E723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7238u;
        // 0x3e723c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7240u;
        goto label_3e7240;
    }
    ctx->pc = 0x3E7238u;
    {
        const bool branch_taken_0x3e7238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7238) {
            ctx->pc = 0x3E723Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7238u;
            // 0x3e723c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7218;
        }
    }
    ctx->pc = 0x3E7240u;
label_3e7240:
    // 0x3e7240: 0x8e6400d4  lw          $a0, 0xD4($s3)
    ctx->pc = 0x3e7240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
label_3e7244:
    // 0x3e7244: 0xc0f6a9e  jal         func_3DAA78
label_3e7248:
    if (ctx->pc == 0x3E7248u) {
        ctx->pc = 0x3E7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7244u;
        // 0x3e7248: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E724Cu;
        goto label_3e724c;
    }
    ctx->pc = 0x3E7244u;
    SET_GPR_U32(ctx, 31, 0x3E724Cu);
    ctx->pc = 0x3E7248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7244u;
    // 0x3e7248: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA78u, 0x3E7244u, 0x3E724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E724Cu;
label_3e724c:
    // 0x3e724c: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e724cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e7250:
    // 0x3e7250: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x3e7250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3e7254:
    // 0x3e7254: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x3e7254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3e7258:
    // 0x3e7258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e7258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e725c:
    // 0x3e725c: 0x40f809  jalr        $v0
label_3e7260:
    if (ctx->pc == 0x3E7260u) {
        ctx->pc = 0x3E7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E725Cu;
        // 0x3e7260: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7264u;
        goto label_3e7264;
    }
    ctx->pc = 0x3E725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E7264u);
        ctx->pc = 0x3E7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E725Cu;
        // 0x3e7260: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E725Cu, 0x3E7264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E7264u;
label_3e7264:
    // 0x3e7264: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x3e7264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3e7268:
    // 0x3e7268: 0x643ffe3  bgezl       $s2, . + 4 + (-0x1D << 2)
label_3e726c:
    if (ctx->pc == 0x3E726Cu) {
        ctx->pc = 0x3E726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7268u;
        // 0x3e726c: 0x8e6400d4  lw          $a0, 0xD4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7270u;
        goto label_3e7270;
    }
    ctx->pc = 0x3E7268u;
    {
        const bool branch_taken_0x3e7268 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x3e7268) {
            ctx->pc = 0x3E726Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7268u;
            // 0x3e726c: 0x8e6400d4  lw          $a0, 0xD4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E71F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e71f8;
        }
    }
    ctx->pc = 0x3E7270u;
label_3e7270:
    // 0x3e7270: 0xc0f9bce  jal         func_3E6F38
label_3e7274:
    if (ctx->pc == 0x3E7274u) {
        ctx->pc = 0x3E7274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7270u;
        // 0x3e7274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7278u;
        goto label_3e7278;
    }
    ctx->pc = 0x3E7270u;
    SET_GPR_U32(ctx, 31, 0x3E7278u);
    ctx->pc = 0x3E7274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7270u;
    // 0x3e7274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6F38u, 0x3E7270u, 0x3E7278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7278u;
label_3e7278:
    // 0x3e7278: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e7278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3e727c:
    // 0x3e727c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e727cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e7280:
    // 0x3e7280: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e7280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e7284:
    // 0x3e7284: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e7284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e7288:
    // 0x3e7288: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e7288u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e728c:
    // 0x3e728c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e728cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e7290:
    // 0x3e7290: 0x3e00008  jr          $ra
label_3e7294:
    if (ctx->pc == 0x3E7294u) {
        ctx->pc = 0x3E7294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7290u;
        // 0x3e7294: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7298u;
        goto label_fallthrough_0x3e7290;
    }
    ctx->pc = 0x3E7290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7290u;
        // 0x3e7294: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e7290:
    ctx->pc = 0x3E7298u;
}
