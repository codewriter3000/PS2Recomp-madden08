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

// Function: FUN_003b6198
// Address: 0x3b6198 - 0x3b6310
void FUN_003b6198_0x3b6198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6198_0x3b6198");
#endif

    switch (ctx->pc) {
        case 0x3b6198u: goto label_3b6198;
        case 0x3b619cu: goto label_3b619c;
        case 0x3b61a0u: goto label_3b61a0;
        case 0x3b61a4u: goto label_3b61a4;
        case 0x3b61a8u: goto label_3b61a8;
        case 0x3b61acu: goto label_3b61ac;
        case 0x3b61b0u: goto label_3b61b0;
        case 0x3b61b4u: goto label_3b61b4;
        case 0x3b61b8u: goto label_3b61b8;
        case 0x3b61bcu: goto label_3b61bc;
        case 0x3b61c0u: goto label_3b61c0;
        case 0x3b61c4u: goto label_3b61c4;
        case 0x3b61c8u: goto label_3b61c8;
        case 0x3b61ccu: goto label_3b61cc;
        case 0x3b61d0u: goto label_3b61d0;
        case 0x3b61d4u: goto label_3b61d4;
        case 0x3b61d8u: goto label_3b61d8;
        case 0x3b61dcu: goto label_3b61dc;
        case 0x3b61e0u: goto label_3b61e0;
        case 0x3b61e4u: goto label_3b61e4;
        case 0x3b61e8u: goto label_3b61e8;
        case 0x3b61ecu: goto label_3b61ec;
        case 0x3b61f0u: goto label_3b61f0;
        case 0x3b61f4u: goto label_3b61f4;
        case 0x3b61f8u: goto label_3b61f8;
        case 0x3b61fcu: goto label_3b61fc;
        case 0x3b6200u: goto label_3b6200;
        case 0x3b6204u: goto label_3b6204;
        case 0x3b6208u: goto label_3b6208;
        case 0x3b620cu: goto label_3b620c;
        case 0x3b6210u: goto label_3b6210;
        case 0x3b6214u: goto label_3b6214;
        case 0x3b6218u: goto label_3b6218;
        case 0x3b621cu: goto label_3b621c;
        case 0x3b6220u: goto label_3b6220;
        case 0x3b6224u: goto label_3b6224;
        case 0x3b6228u: goto label_3b6228;
        case 0x3b622cu: goto label_3b622c;
        case 0x3b6230u: goto label_3b6230;
        case 0x3b6234u: goto label_3b6234;
        case 0x3b6238u: goto label_3b6238;
        case 0x3b623cu: goto label_3b623c;
        case 0x3b6240u: goto label_3b6240;
        case 0x3b6244u: goto label_3b6244;
        case 0x3b6248u: goto label_3b6248;
        case 0x3b624cu: goto label_3b624c;
        case 0x3b6250u: goto label_3b6250;
        case 0x3b6254u: goto label_3b6254;
        case 0x3b6258u: goto label_3b6258;
        case 0x3b625cu: goto label_3b625c;
        case 0x3b6260u: goto label_3b6260;
        case 0x3b6264u: goto label_3b6264;
        case 0x3b6268u: goto label_3b6268;
        case 0x3b626cu: goto label_3b626c;
        case 0x3b6270u: goto label_3b6270;
        case 0x3b6274u: goto label_3b6274;
        case 0x3b6278u: goto label_3b6278;
        case 0x3b627cu: goto label_3b627c;
        case 0x3b6280u: goto label_3b6280;
        case 0x3b6284u: goto label_3b6284;
        case 0x3b6288u: goto label_3b6288;
        case 0x3b628cu: goto label_3b628c;
        case 0x3b6290u: goto label_3b6290;
        case 0x3b6294u: goto label_3b6294;
        case 0x3b6298u: goto label_3b6298;
        case 0x3b629cu: goto label_3b629c;
        case 0x3b62a0u: goto label_3b62a0;
        case 0x3b62a4u: goto label_3b62a4;
        case 0x3b62a8u: goto label_3b62a8;
        case 0x3b62acu: goto label_3b62ac;
        case 0x3b62b0u: goto label_3b62b0;
        case 0x3b62b4u: goto label_3b62b4;
        case 0x3b62b8u: goto label_3b62b8;
        case 0x3b62bcu: goto label_3b62bc;
        case 0x3b62c0u: goto label_3b62c0;
        case 0x3b62c4u: goto label_3b62c4;
        case 0x3b62c8u: goto label_3b62c8;
        case 0x3b62ccu: goto label_3b62cc;
        case 0x3b62d0u: goto label_3b62d0;
        case 0x3b62d4u: goto label_3b62d4;
        case 0x3b62d8u: goto label_3b62d8;
        case 0x3b62dcu: goto label_3b62dc;
        case 0x3b62e0u: goto label_3b62e0;
        case 0x3b62e4u: goto label_3b62e4;
        case 0x3b62e8u: goto label_3b62e8;
        case 0x3b62ecu: goto label_3b62ec;
        case 0x3b62f0u: goto label_3b62f0;
        case 0x3b62f4u: goto label_3b62f4;
        case 0x3b62f8u: goto label_3b62f8;
        case 0x3b62fcu: goto label_3b62fc;
        case 0x3b6300u: goto label_3b6300;
        case 0x3b6304u: goto label_3b6304;
        case 0x3b6308u: goto label_3b6308;
        case 0x3b630cu: goto label_3b630c;
        default: break;
    }

    ctx->pc = 0x3b6198u;

label_3b6198:
    // 0x3b6198: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3b6198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3b619c:
    // 0x3b619c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b619cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b61a0:
    // 0x3b61a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3b61a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3b61a4:
    // 0x3b61a4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3b61a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3b61a8:
    // 0x3b61a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3b61a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3b61ac:
    // 0x3b61ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b61acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b61b0:
    // 0x3b61b0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3b61b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_3b61b4:
    // 0x3b61b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3b61b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b61b8:
    // 0x3b61b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3b61b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3b61bc:
    // 0x3b61bc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3b61bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3b61c0:
    // 0x3b61c0: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3b61c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b61c4:
    // 0x3b61c4: 0xc0ec162  jal         func_3B0588
label_3b61c8:
    if (ctx->pc == 0x3B61C8u) {
        ctx->pc = 0x3B61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B61C4u;
        // 0x3b61c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B61CCu;
        goto label_3b61cc;
    }
    ctx->pc = 0x3B61C4u;
    SET_GPR_U32(ctx, 31, 0x3B61CCu);
    ctx->pc = 0x3B61C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B61C4u;
    // 0x3b61c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B61C4u, 0x3B61CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B61CCu;
label_3b61cc:
    // 0x3b61cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b61ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b61d0:
    // 0x3b61d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3b61d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b61d4:
    // 0x3b61d4: 0xc115d5a  jal         func_457568
label_3b61d8:
    if (ctx->pc == 0x3B61D8u) {
        ctx->pc = 0x3B61D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B61D4u;
        // 0x3b61d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B61DCu;
        goto label_3b61dc;
    }
    ctx->pc = 0x3B61D4u;
    SET_GPR_U32(ctx, 31, 0x3B61DCu);
    ctx->pc = 0x3B61D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B61D4u;
    // 0x3b61d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B61D4u, 0x3B61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B61DCu;
label_3b61dc:
    // 0x3b61dc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3b61dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_3b61e0:
    // 0x3b61e0: 0xc0ec18a  jal         func_3B0628
label_3b61e4:
    if (ctx->pc == 0x3B61E4u) {
        ctx->pc = 0x3B61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B61E0u;
        // 0x3b61e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B61E8u;
        goto label_3b61e8;
    }
    ctx->pc = 0x3B61E0u;
    SET_GPR_U32(ctx, 31, 0x3B61E8u);
    ctx->pc = 0x3B61E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B61E0u;
    // 0x3b61e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0628u, 0x3B61E0u, 0x3B61E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B61E8u;
label_3b61e8:
    // 0x3b61e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b61e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b61ec:
    // 0x3b61ec: 0xc0ec210  jal         func_3B0840
label_3b61f0:
    if (ctx->pc == 0x3B61F0u) {
        ctx->pc = 0x3B61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B61ECu;
        // 0x3b61f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B61F4u;
        goto label_3b61f4;
    }
    ctx->pc = 0x3B61ECu;
    SET_GPR_U32(ctx, 31, 0x3B61F4u);
    ctx->pc = 0x3B61F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B61ECu;
    // 0x3b61f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B61ECu, 0x3B61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B61F4u;
label_3b61f4:
    // 0x3b61f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b61f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b61f8:
    // 0x3b61f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b61f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b61fc:
    // 0x3b61fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3b61fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b6200:
    // 0x3b6200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b6200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6204:
    // 0x3b6204: 0xc0fe0b2  jal         func_3F82C8
label_3b6208:
    if (ctx->pc == 0x3B6208u) {
        ctx->pc = 0x3B6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6204u;
        // 0x3b6208: 0x266800a8  addiu       $t0, $s3, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B620Cu;
        goto label_3b620c;
    }
    ctx->pc = 0x3B6204u;
    SET_GPR_U32(ctx, 31, 0x3B620Cu);
    ctx->pc = 0x3B6208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6204u;
    // 0x3b6208: 0x266800a8  addiu       $t0, $s3, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F82C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F82C8u, 0x3B6204u, 0x3B620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B620Cu;
label_3b620c:
    // 0x3b620c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3b620cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6210:
    // 0x3b6210: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_3b6214:
    if (ctx->pc == 0x3B6214u) {
        ctx->pc = 0x3B6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6210u;
        // 0x3b6214: 0x3c026e66  lui         $v0, 0x6E66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6218u;
        goto label_3b6218;
    }
    ctx->pc = 0x3B6210u;
    {
        const bool branch_taken_0x3b6210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6210u;
        // 0x3b6214: 0x3c026e66  lui         $v0, 0x6E66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6210) {
            ctx->pc = 0x3B6238u;
            goto label_3b6238;
        }
    }
    ctx->pc = 0x3B6218u;
label_3b6218:
    // 0x3b6218: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3b6218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b621c:
    // 0x3b621c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3b6220:
    if (ctx->pc == 0x3B6220u) {
        ctx->pc = 0x3B6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B621Cu;
        // 0x3b6220: 0x34426e64  ori         $v0, $v0, 0x6E64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6224u;
        goto label_3b6224;
    }
    ctx->pc = 0x3B621Cu;
    {
        const bool branch_taken_0x3b621c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B621Cu;
        // 0x3b6220: 0x34426e64  ori         $v0, $v0, 0x6E64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b621c) {
            ctx->pc = 0x3B622Cu;
            goto label_3b622c;
        }
    }
    ctx->pc = 0x3B6224u;
label_3b6224:
    // 0x3b6224: 0xc115d3c  jal         func_4574F0
label_3b6228:
    if (ctx->pc == 0x3B6228u) {
        ctx->pc = 0x3B622Cu;
        goto label_3b622c;
    }
    ctx->pc = 0x3B6224u;
    SET_GPR_U32(ctx, 31, 0x3B622Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B6224u, 0x3B622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B622Cu;
label_3b622c:
    // 0x3b622c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b622cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3b6230:
    // 0x3b6230: 0x10000030  b           . + 4 + (0x30 << 2)
label_3b6234:
    if (ctx->pc == 0x3B6234u) {
        ctx->pc = 0x3B6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6230u;
        // 0x3b6234: 0x24421d48  addiu       $v0, $v0, 0x1D48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6238u;
        goto label_3b6238;
    }
    ctx->pc = 0x3B6230u;
    {
        const bool branch_taken_0x3b6230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6230u;
        // 0x3b6234: 0x24421d48  addiu       $v0, $v0, 0x1D48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6230) {
            ctx->pc = 0x3B62F4u;
            goto label_3b62f4;
        }
    }
    ctx->pc = 0x3B6238u;
label_3b6238:
    // 0x3b6238: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x3b6238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_3b623c:
    // 0x3b623c: 0xc117a02  jal         func_45E808
label_3b6240:
    if (ctx->pc == 0x3B6240u) {
        ctx->pc = 0x3B6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B623Cu;
        // 0x3b6240: 0x267201d4  addiu       $s2, $s3, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6244u;
        goto label_3b6244;
    }
    ctx->pc = 0x3B623Cu;
    SET_GPR_U32(ctx, 31, 0x3B6244u);
    ctx->pc = 0x3B6240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B623Cu;
    // 0x3b6240: 0x267201d4  addiu       $s2, $s3, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B623Cu, 0x3B6244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6244u;
label_3b6244:
    // 0x3b6244: 0xc117170  jal         func_45C5C0
label_3b6248:
    if (ctx->pc == 0x3B6248u) {
        ctx->pc = 0x3B6248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6244u;
        // 0x3b6248: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B624Cu;
        goto label_3b624c;
    }
    ctx->pc = 0x3B6244u;
    SET_GPR_U32(ctx, 31, 0x3B624Cu);
    ctx->pc = 0x3B6248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6244u;
    // 0x3b6248: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B6244u, 0x3B624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B624Cu;
label_3b624c:
    // 0x3b624c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b624cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6250:
    // 0x3b6250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b6250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6254:
    // 0x3b6254: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3b6254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3b6258:
    // 0x3b6258: 0xc115ce6  jal         func_457398
label_3b625c:
    if (ctx->pc == 0x3B625Cu) {
        ctx->pc = 0x3B625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6258u;
        // 0x3b625c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6260u;
        goto label_3b6260;
    }
    ctx->pc = 0x3B6258u;
    SET_GPR_U32(ctx, 31, 0x3B6260u);
    ctx->pc = 0x3B625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6258u;
    // 0x3b625c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B6258u, 0x3B6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6260u;
label_3b6260:
    // 0x3b6260: 0x8e6500b0  lw          $a1, 0xB0($s3)
    ctx->pc = 0x3b6260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
label_3b6264:
    // 0x3b6264: 0xc0dd934  jal         func_3764D0
label_3b6268:
    if (ctx->pc == 0x3B6268u) {
        ctx->pc = 0x3B6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6264u;
        // 0x3b6268: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B626Cu;
        goto label_3b626c;
    }
    ctx->pc = 0x3B6264u;
    SET_GPR_U32(ctx, 31, 0x3B626Cu);
    ctx->pc = 0x3B6268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6264u;
    // 0x3b6268: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3764D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3764D0u, 0x3B6264u, 0x3B626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B626Cu;
label_3b626c:
    // 0x3b626c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b626cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6270:
    // 0x3b6270: 0xc117a4c  jal         func_45E930
label_3b6274:
    if (ctx->pc == 0x3B6274u) {
        ctx->pc = 0x3B6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6270u;
        // 0x3b6274: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6278u;
        goto label_3b6278;
    }
    ctx->pc = 0x3B6270u;
    SET_GPR_U32(ctx, 31, 0x3B6278u);
    ctx->pc = 0x3B6274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6270u;
    // 0x3b6274: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B6270u, 0x3B6278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6278u;
label_3b6278:
    // 0x3b6278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b627c:
    // 0x3b627c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3b627cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3b6280:
    // 0x3b6280: 0xc115d5a  jal         func_457568
label_3b6284:
    if (ctx->pc == 0x3B6284u) {
        ctx->pc = 0x3B6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6280u;
        // 0x3b6284: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6288u;
        goto label_3b6288;
    }
    ctx->pc = 0x3B6280u;
    SET_GPR_U32(ctx, 31, 0x3B6288u);
    ctx->pc = 0x3B6284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6280u;
    // 0x3b6284: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B6280u, 0x3B6288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6288u;
label_3b6288:
    // 0x3b6288: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x3b6288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_3b628c:
    // 0x3b628c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3b628cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3b6290:
    // 0x3b6290: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3b6290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3b6294:
    // 0x3b6294: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b6294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b6298:
    // 0x3b6298: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b6298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b629c:
    // 0x3b629c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3b629cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3b62a0:
    // 0x3b62a0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3b62a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3b62a4:
    // 0x3b62a4: 0x60f809  jalr        $v1
label_3b62a8:
    if (ctx->pc == 0x3B62A8u) {
        ctx->pc = 0x3B62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B62A4u;
        // 0x3b62a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B62ACu;
        goto label_3b62ac;
    }
    ctx->pc = 0x3B62A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B62ACu);
        ctx->pc = 0x3B62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B62A4u;
        // 0x3b62a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B62A4u, 0x3B62ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B62ACu;
label_3b62ac:
    // 0x3b62ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b62acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b62b0:
    // 0x3b62b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b62b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b62b4:
    // 0x3b62b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3b62b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b62b8:
    // 0x3b62b8: 0x24c61d50  addiu       $a2, $a2, 0x1D50
    ctx->pc = 0x3b62b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7504));
label_3b62bc:
    // 0x3b62bc: 0x266800b4  addiu       $t0, $s3, 0xB4
    ctx->pc = 0x3b62bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 180));
label_3b62c0:
    // 0x3b62c0: 0xc1170f4  jal         func_45C3D0
label_3b62c4:
    if (ctx->pc == 0x3B62C4u) {
        ctx->pc = 0x3B62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B62C0u;
        // 0x3b62c4: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B62C8u;
        goto label_3b62c8;
    }
    ctx->pc = 0x3B62C0u;
    SET_GPR_U32(ctx, 31, 0x3B62C8u);
    ctx->pc = 0x3B62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B62C0u;
    // 0x3b62c4: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3B62C0u, 0x3B62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B62C8u;
label_3b62c8:
    // 0x3b62c8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3b62c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3b62cc:
    // 0x3b62cc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b62d0:
    if (ctx->pc == 0x3B62D0u) {
        ctx->pc = 0x3B62D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B62CCu;
        // 0x3b62d0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B62D4u;
        goto label_3b62d4;
    }
    ctx->pc = 0x3B62CCu;
    {
        const bool branch_taken_0x3b62cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b62cc) {
            ctx->pc = 0x3B62D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B62CCu;
            // 0x3b62d0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B62E0u;
            goto label_3b62e0;
        }
    }
    ctx->pc = 0x3B62D4u;
label_3b62d4:
    // 0x3b62d4: 0xc115d3c  jal         func_4574F0
label_3b62d8:
    if (ctx->pc == 0x3B62D8u) {
        ctx->pc = 0x3B62DCu;
        goto label_3b62dc;
    }
    ctx->pc = 0x3B62D4u;
    SET_GPR_U32(ctx, 31, 0x3B62DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B62D4u, 0x3B62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B62DCu;
label_3b62dc:
    // 0x3b62dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3b62dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b62e0:
    // 0x3b62e0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3b62e4:
    if (ctx->pc == 0x3B62E4u) {
        ctx->pc = 0x3B62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B62E0u;
        // 0x3b62e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B62E8u;
        goto label_3b62e8;
    }
    ctx->pc = 0x3B62E0u;
    {
        const bool branch_taken_0x3b62e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B62E0u;
        // 0x3b62e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b62e0) {
            ctx->pc = 0x3B62F4u;
            goto label_3b62f4;
        }
    }
    ctx->pc = 0x3B62E8u;
label_3b62e8:
    // 0x3b62e8: 0xc115d3c  jal         func_4574F0
label_3b62ec:
    if (ctx->pc == 0x3B62ECu) {
        ctx->pc = 0x3B62F0u;
        goto label_3b62f0;
    }
    ctx->pc = 0x3B62E8u;
    SET_GPR_U32(ctx, 31, 0x3B62F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B62E8u, 0x3B62F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B62F0u;
label_3b62f0:
    // 0x3b62f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3b62f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b62f4:
    // 0x3b62f4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3b62f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b62f8:
    // 0x3b62f8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3b62f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b62fc:
    // 0x3b62fc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3b62fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b6300:
    // 0x3b6300: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3b6300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3b6304:
    // 0x3b6304: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3b6304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_3b6308:
    // 0x3b6308: 0x3e00008  jr          $ra
label_3b630c:
    if (ctx->pc == 0x3B630Cu) {
        ctx->pc = 0x3B630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6308u;
        // 0x3b630c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6310u;
        goto label_fallthrough_0x3b6308;
    }
    ctx->pc = 0x3B6308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6308u;
        // 0x3b630c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b6308:
    ctx->pc = 0x3B6310u;
}
