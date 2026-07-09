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

// Function: FUN_0036b170
// Address: 0x36b170 - 0x36b258
void FUN_0036b170_0x36b170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b170_0x36b170");
#endif

    switch (ctx->pc) {
        case 0x36b170u: goto label_36b170;
        case 0x36b174u: goto label_36b174;
        case 0x36b178u: goto label_36b178;
        case 0x36b17cu: goto label_36b17c;
        case 0x36b180u: goto label_36b180;
        case 0x36b184u: goto label_36b184;
        case 0x36b188u: goto label_36b188;
        case 0x36b18cu: goto label_36b18c;
        case 0x36b190u: goto label_36b190;
        case 0x36b194u: goto label_36b194;
        case 0x36b198u: goto label_36b198;
        case 0x36b19cu: goto label_36b19c;
        case 0x36b1a0u: goto label_36b1a0;
        case 0x36b1a4u: goto label_36b1a4;
        case 0x36b1a8u: goto label_36b1a8;
        case 0x36b1acu: goto label_36b1ac;
        case 0x36b1b0u: goto label_36b1b0;
        case 0x36b1b4u: goto label_36b1b4;
        case 0x36b1b8u: goto label_36b1b8;
        case 0x36b1bcu: goto label_36b1bc;
        case 0x36b1c0u: goto label_36b1c0;
        case 0x36b1c4u: goto label_36b1c4;
        case 0x36b1c8u: goto label_36b1c8;
        case 0x36b1ccu: goto label_36b1cc;
        case 0x36b1d0u: goto label_36b1d0;
        case 0x36b1d4u: goto label_36b1d4;
        case 0x36b1d8u: goto label_36b1d8;
        case 0x36b1dcu: goto label_36b1dc;
        case 0x36b1e0u: goto label_36b1e0;
        case 0x36b1e4u: goto label_36b1e4;
        case 0x36b1e8u: goto label_36b1e8;
        case 0x36b1ecu: goto label_36b1ec;
        case 0x36b1f0u: goto label_36b1f0;
        case 0x36b1f4u: goto label_36b1f4;
        case 0x36b1f8u: goto label_36b1f8;
        case 0x36b1fcu: goto label_36b1fc;
        case 0x36b200u: goto label_36b200;
        case 0x36b204u: goto label_36b204;
        case 0x36b208u: goto label_36b208;
        case 0x36b20cu: goto label_36b20c;
        case 0x36b210u: goto label_36b210;
        case 0x36b214u: goto label_36b214;
        case 0x36b218u: goto label_36b218;
        case 0x36b21cu: goto label_36b21c;
        case 0x36b220u: goto label_36b220;
        case 0x36b224u: goto label_36b224;
        case 0x36b228u: goto label_36b228;
        case 0x36b22cu: goto label_36b22c;
        case 0x36b230u: goto label_36b230;
        case 0x36b234u: goto label_36b234;
        case 0x36b238u: goto label_36b238;
        case 0x36b23cu: goto label_36b23c;
        case 0x36b240u: goto label_36b240;
        case 0x36b244u: goto label_36b244;
        case 0x36b248u: goto label_36b248;
        case 0x36b24cu: goto label_36b24c;
        case 0x36b250u: goto label_36b250;
        case 0x36b254u: goto label_36b254;
        default: break;
    }

    ctx->pc = 0x36b170u;

label_36b170:
    // 0x36b170: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x36b170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_36b174:
    // 0x36b174: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x36b174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
label_36b178:
    // 0x36b178: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x36b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_36b17c:
    // 0x36b17c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36b17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b180:
    // 0x36b180: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x36b180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
label_36b184:
    // 0x36b184: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36b184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36b188:
    // 0x36b188: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x36b188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
label_36b18c:
    // 0x36b18c: 0xc0f6714  jal         func_3D9C50
label_36b190:
    if (ctx->pc == 0x36B190u) {
        ctx->pc = 0x36B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B18Cu;
        // 0x36b190: 0x8cc50010  lw          $a1, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B194u;
        goto label_36b194;
    }
    ctx->pc = 0x36B18Cu;
    SET_GPR_U32(ctx, 31, 0x36B194u);
    ctx->pc = 0x36B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B18Cu;
    // 0x36b190: 0x8cc50010  lw          $a1, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9C50u, 0x36B18Cu, 0x36B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B194u;
label_36b194:
    // 0x36b194: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x36b194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
label_36b198:
    // 0x36b198: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36b19c:
    if (ctx->pc == 0x36B19Cu) {
        ctx->pc = 0x36B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B198u;
        // 0x36b19c: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1A0u;
        goto label_36b1a0;
    }
    ctx->pc = 0x36B198u;
    {
        const bool branch_taken_0x36b198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B198u;
        // 0x36b19c: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b198) {
            ctx->pc = 0x36B1C0u;
            goto label_36b1c0;
        }
    }
    ctx->pc = 0x36B1A0u;
label_36b1a0:
    // 0x36b1a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36b1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36b1a4:
    // 0x36b1a4: 0xc0dab46  jal         func_36AD18
label_36b1a8:
    if (ctx->pc == 0x36B1A8u) {
        ctx->pc = 0x36B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1A4u;
        // 0x36b1a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1ACu;
        goto label_36b1ac;
    }
    ctx->pc = 0x36B1A4u;
    SET_GPR_U32(ctx, 31, 0x36B1ACu);
    ctx->pc = 0x36B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1A4u;
    // 0x36b1a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AD18u, 0x36B1A4u, 0x36B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1ACu;
label_36b1ac:
    // 0x36b1ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b1b0:
    // 0x36b1b0: 0xc0da5d2  jal         func_369748
label_36b1b4:
    if (ctx->pc == 0x36B1B4u) {
        ctx->pc = 0x36B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1B0u;
        // 0x36b1b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1B8u;
        goto label_36b1b8;
    }
    ctx->pc = 0x36B1B0u;
    SET_GPR_U32(ctx, 31, 0x36B1B8u);
    ctx->pc = 0x36B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1B0u;
    // 0x36b1b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369748u, 0x36B1B0u, 0x36B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1B8u;
label_36b1b8:
    // 0x36b1b8: 0x10000022  b           . + 4 + (0x22 << 2)
label_36b1bc:
    if (ctx->pc == 0x36B1BCu) {
        ctx->pc = 0x36B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1B8u;
        // 0x36b1bc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1C0u;
        goto label_36b1c0;
    }
    ctx->pc = 0x36B1B8u;
    {
        const bool branch_taken_0x36b1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1B8u;
        // 0x36b1bc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b1b8) {
            ctx->pc = 0x36B244u;
            goto label_36b244;
        }
    }
    ctx->pc = 0x36B1C0u;
label_36b1c0:
    // 0x36b1c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x36b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36b1c4:
    // 0x36b1c4: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
label_36b1c8:
    if (ctx->pc == 0x36B1C8u) {
        ctx->pc = 0x36B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1C4u;
        // 0x36b1c8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1CCu;
        goto label_36b1cc;
    }
    ctx->pc = 0x36B1C4u;
    {
        const bool branch_taken_0x36b1c4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x36B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1C4u;
        // 0x36b1c8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b1c4) {
            ctx->pc = 0x36B240u;
            goto label_36b240;
        }
    }
    ctx->pc = 0x36B1CCu;
label_36b1cc:
    // 0x36b1cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36b1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36b1d0:
    // 0x36b1d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36b1d4:
    // 0x36b1d4: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x36b1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_36b1d8:
    // 0x36b1d8: 0x8c910008  lw          $s1, 0x8($a0)
    ctx->pc = 0x36b1d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_36b1dc:
    // 0x36b1dc: 0xc0f634e  jal         func_3D8D38
label_36b1e0:
    if (ctx->pc == 0x36B1E0u) {
        ctx->pc = 0x36B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1DCu;
        // 0x36b1e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1E4u;
        goto label_36b1e4;
    }
    ctx->pc = 0x36B1DCu;
    SET_GPR_U32(ctx, 31, 0x36B1E4u);
    ctx->pc = 0x36B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1DCu;
    // 0x36b1e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x36B1DCu, 0x36B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1E4u;
label_36b1e4:
    // 0x36b1e4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_36b1e8:
    if (ctx->pc == 0x36B1E8u) {
        ctx->pc = 0x36B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1E4u;
        // 0x36b1e8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1ECu;
        goto label_36b1ec;
    }
    ctx->pc = 0x36B1E4u;
    {
        const bool branch_taken_0x36b1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1E4u;
        // 0x36b1e8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b1e4) {
            ctx->pc = 0x36B240u;
            goto label_36b240;
        }
    }
    ctx->pc = 0x36B1ECu;
label_36b1ec:
    // 0x36b1ec: 0xc0f6cea  jal         func_3DB3A8
label_36b1f0:
    if (ctx->pc == 0x36B1F0u) {
        ctx->pc = 0x36B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1ECu;
        // 0x36b1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1F4u;
        goto label_36b1f4;
    }
    ctx->pc = 0x36B1ECu;
    SET_GPR_U32(ctx, 31, 0x36B1F4u);
    ctx->pc = 0x36B1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1ECu;
    // 0x36b1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x36B1ECu, 0x36B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1F4u;
label_36b1f4:
    // 0x36b1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36b1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b1f8:
    // 0x36b1f8: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
label_36b1fc:
    if (ctx->pc == 0x36B1FCu) {
        ctx->pc = 0x36B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1F8u;
        // 0x36b1fc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B200u;
        goto label_36b200;
    }
    ctx->pc = 0x36B1F8u;
    {
        const bool branch_taken_0x36b1f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b1f8) {
            ctx->pc = 0x36B1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B1F8u;
            // 0x36b1fc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B244u;
            goto label_36b244;
        }
    }
    ctx->pc = 0x36B200u;
label_36b200:
    // 0x36b200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b204:
    // 0x36b204: 0xc0f6344  jal         func_3D8D10
label_36b208:
    if (ctx->pc == 0x36B208u) {
        ctx->pc = 0x36B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B204u;
        // 0x36b208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B20Cu;
        goto label_36b20c;
    }
    ctx->pc = 0x36B204u;
    SET_GPR_U32(ctx, 31, 0x36B20Cu);
    ctx->pc = 0x36B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B204u;
    // 0x36b208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x36B204u, 0x36B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B20Cu;
label_36b20c:
    // 0x36b20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b210:
    // 0x36b210: 0xc0f6a98  jal         func_3DAA60
label_36b214:
    if (ctx->pc == 0x36B214u) {
        ctx->pc = 0x36B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B210u;
        // 0x36b214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B218u;
        goto label_36b218;
    }
    ctx->pc = 0x36B210u;
    SET_GPR_U32(ctx, 31, 0x36B218u);
    ctx->pc = 0x36B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B210u;
    // 0x36b214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x36B210u, 0x36B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B218u;
label_36b218:
    // 0x36b218: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36b21c:
    if (ctx->pc == 0x36B21Cu) {
        ctx->pc = 0x36B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B218u;
        // 0x36b21c: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B220u;
        goto label_36b220;
    }
    ctx->pc = 0x36B218u;
    {
        const bool branch_taken_0x36b218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B218u;
        // 0x36b21c: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b218) {
            ctx->pc = 0x36B240u;
            goto label_36b240;
        }
    }
    ctx->pc = 0x36B220u;
label_36b220:
    // 0x36b220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36b220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36b224:
    // 0x36b224: 0xc0dab46  jal         func_36AD18
label_36b228:
    if (ctx->pc == 0x36B228u) {
        ctx->pc = 0x36B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B224u;
        // 0x36b228: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B22Cu;
        goto label_36b22c;
    }
    ctx->pc = 0x36B224u;
    SET_GPR_U32(ctx, 31, 0x36B22Cu);
    ctx->pc = 0x36B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B224u;
    // 0x36b228: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AD18u, 0x36B224u, 0x36B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B22Cu;
label_36b22c:
    // 0x36b22c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36b22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36b230:
    // 0x36b230: 0x84640168  lh          $a0, 0x168($v1)
    ctx->pc = 0x36b230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 360)));
label_36b234:
    // 0x36b234: 0x8c65016c  lw          $a1, 0x16C($v1)
    ctx->pc = 0x36b234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 364)));
label_36b238:
    // 0x36b238: 0xa0f809  jalr        $a1
label_36b23c:
    if (ctx->pc == 0x36B23Cu) {
        ctx->pc = 0x36B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B238u;
        // 0x36b23c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B240u;
        goto label_36b240;
    }
    ctx->pc = 0x36B238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36B240u);
        ctx->pc = 0x36B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B238u;
        // 0x36b23c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B238u, 0x36B240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B240u;
label_36b240:
    // 0x36b240: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x36b240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_36b244:
    // 0x36b244: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x36b244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_36b248:
    // 0x36b248: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x36b248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_36b24c:
    // 0x36b24c: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x36b24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
label_36b250:
    // 0x36b250: 0x3e00008  jr          $ra
label_36b254:
    if (ctx->pc == 0x36B254u) {
        ctx->pc = 0x36B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B250u;
        // 0x36b254: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B258u;
        goto label_fallthrough_0x36b250;
    }
    ctx->pc = 0x36B250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B250u;
        // 0x36b254: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b250:
    ctx->pc = 0x36B258u;
}
