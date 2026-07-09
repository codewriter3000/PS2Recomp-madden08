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

// Function: FUN_002e2360
// Address: 0x2e2360 - 0x2e24a4
void FUN_002e2360_0x2e2360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e2360_0x2e2360");
#endif

    switch (ctx->pc) {
        case 0x2e2360u: goto label_2e2360;
        case 0x2e2364u: goto label_2e2364;
        case 0x2e2368u: goto label_2e2368;
        case 0x2e236cu: goto label_2e236c;
        case 0x2e2370u: goto label_2e2370;
        case 0x2e2374u: goto label_2e2374;
        case 0x2e2378u: goto label_2e2378;
        case 0x2e237cu: goto label_2e237c;
        case 0x2e2380u: goto label_2e2380;
        case 0x2e2384u: goto label_2e2384;
        case 0x2e2388u: goto label_2e2388;
        case 0x2e238cu: goto label_2e238c;
        case 0x2e2390u: goto label_2e2390;
        case 0x2e2394u: goto label_2e2394;
        case 0x2e2398u: goto label_2e2398;
        case 0x2e239cu: goto label_2e239c;
        case 0x2e23a0u: goto label_2e23a0;
        case 0x2e23a4u: goto label_2e23a4;
        case 0x2e23a8u: goto label_2e23a8;
        case 0x2e23acu: goto label_2e23ac;
        case 0x2e23b0u: goto label_2e23b0;
        case 0x2e23b4u: goto label_2e23b4;
        case 0x2e23b8u: goto label_2e23b8;
        case 0x2e23bcu: goto label_2e23bc;
        case 0x2e23c0u: goto label_2e23c0;
        case 0x2e23c4u: goto label_2e23c4;
        case 0x2e23c8u: goto label_2e23c8;
        case 0x2e23ccu: goto label_2e23cc;
        case 0x2e23d0u: goto label_2e23d0;
        case 0x2e23d4u: goto label_2e23d4;
        case 0x2e23d8u: goto label_2e23d8;
        case 0x2e23dcu: goto label_2e23dc;
        case 0x2e23e0u: goto label_2e23e0;
        case 0x2e23e4u: goto label_2e23e4;
        case 0x2e23e8u: goto label_2e23e8;
        case 0x2e23ecu: goto label_2e23ec;
        case 0x2e23f0u: goto label_2e23f0;
        case 0x2e23f4u: goto label_2e23f4;
        case 0x2e23f8u: goto label_2e23f8;
        case 0x2e23fcu: goto label_2e23fc;
        case 0x2e2400u: goto label_2e2400;
        case 0x2e2404u: goto label_2e2404;
        case 0x2e2408u: goto label_2e2408;
        case 0x2e240cu: goto label_2e240c;
        case 0x2e2410u: goto label_2e2410;
        case 0x2e2414u: goto label_2e2414;
        case 0x2e2418u: goto label_2e2418;
        case 0x2e241cu: goto label_2e241c;
        case 0x2e2420u: goto label_2e2420;
        case 0x2e2424u: goto label_2e2424;
        case 0x2e2428u: goto label_2e2428;
        case 0x2e242cu: goto label_2e242c;
        case 0x2e2430u: goto label_2e2430;
        case 0x2e2434u: goto label_2e2434;
        case 0x2e2438u: goto label_2e2438;
        case 0x2e243cu: goto label_2e243c;
        case 0x2e2440u: goto label_2e2440;
        case 0x2e2444u: goto label_2e2444;
        case 0x2e2448u: goto label_2e2448;
        case 0x2e244cu: goto label_2e244c;
        case 0x2e2450u: goto label_2e2450;
        case 0x2e2454u: goto label_2e2454;
        case 0x2e2458u: goto label_2e2458;
        case 0x2e245cu: goto label_2e245c;
        case 0x2e2460u: goto label_2e2460;
        case 0x2e2464u: goto label_2e2464;
        case 0x2e2468u: goto label_2e2468;
        case 0x2e246cu: goto label_2e246c;
        case 0x2e2470u: goto label_2e2470;
        case 0x2e2474u: goto label_2e2474;
        case 0x2e2478u: goto label_2e2478;
        case 0x2e247cu: goto label_2e247c;
        case 0x2e2480u: goto label_2e2480;
        case 0x2e2484u: goto label_2e2484;
        case 0x2e2488u: goto label_2e2488;
        case 0x2e248cu: goto label_2e248c;
        case 0x2e2490u: goto label_2e2490;
        case 0x2e2494u: goto label_2e2494;
        case 0x2e2498u: goto label_2e2498;
        case 0x2e249cu: goto label_2e249c;
        case 0x2e24a0u: goto label_2e24a0;
        default: break;
    }

    ctx->pc = 0x2e2360u;

label_2e2360:
    // 0x2e2360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e2360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e2364:
    // 0x2e2364: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e2364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e2368:
    // 0x2e2368: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e2368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e236c:
    // 0x2e236c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e236cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e2370:
    // 0x2e2370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e2370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e2374:
    // 0x2e2374: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e2374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e2378:
    // 0x2e2378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e2378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e237c:
    // 0x2e237c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e237cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2380:
    // 0x2e2380: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e2380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2384:
    // 0x2e2384: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e2384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2388:
    // 0x2e2388: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x2e2388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_2e238c:
    // 0x2e238c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e238cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2390:
    // 0x2e2390: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e2394:
    // 0x2e2394: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e2394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e2398:
    // 0x2e2398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e239c:
    // 0x2e239c: 0x8c53fffc  lw          $s3, -0x4($v0)
    ctx->pc = 0x2e239cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e23a0:
    // 0x2e23a0: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_2e23a4:
    if (ctx->pc == 0x2E23A4u) {
        ctx->pc = 0x2E23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23A0u;
        // 0x2e23a4: 0x8c67fffc  lw          $a3, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23A8u;
        goto label_2e23a8;
    }
    ctx->pc = 0x2E23A0u;
    {
        const bool branch_taken_0x2e23a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23A0u;
        // 0x2e23a4: 0x8c67fffc  lw          $a3, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23a0) {
            ctx->pc = 0x2E23F4u;
            goto label_2e23f4;
        }
    }
    ctx->pc = 0x2E23A8u;
label_2e23a8:
    // 0x2e23a8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e23a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e23ac:
    // 0x2e23ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e23acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e23b0:
    // 0x2e23b0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e23b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e23b4:
    // 0x2e23b4: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_2e23b8:
    if (ctx->pc == 0x2E23B8u) {
        ctx->pc = 0x2E23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23B4u;
        // 0x2e23b8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23BCu;
        goto label_2e23bc;
    }
    ctx->pc = 0x2E23B4u;
    {
        const bool branch_taken_0x2e23b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23B4u;
        // 0x2e23b8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23b4) {
            ctx->pc = 0x2E23C0u;
            goto label_2e23c0;
        }
    }
    ctx->pc = 0x2E23BCu;
label_2e23bc:
    // 0x2e23bc: 0x8ce5001c  lw          $a1, 0x1C($a3)
    ctx->pc = 0x2e23bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_2e23c0:
    // 0x2e23c0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2e23c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2e23c4:
    // 0x2e23c4: 0x8e422c90  lw          $v0, 0x2C90($s2)
    ctx->pc = 0x2e23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11408)));
label_2e23c8:
    // 0x2e23c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2e23cc:
    if (ctx->pc == 0x2E23CCu) {
        ctx->pc = 0x2E23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23C8u;
        // 0x2e23cc: 0x24b00008  addiu       $s0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23D0u;
        goto label_2e23d0;
    }
    ctx->pc = 0x2E23C8u;
    {
        const bool branch_taken_0x2e23c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23C8u;
        // 0x2e23cc: 0x24b00008  addiu       $s0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23c8) {
            ctx->pc = 0x2E23D8u;
            goto label_2e23d8;
        }
    }
    ctx->pc = 0x2E23D0u;
label_2e23d0:
    // 0x2e23d0: 0xc0ca514  jal         func_329450
label_2e23d4:
    if (ctx->pc == 0x2E23D4u) {
        ctx->pc = 0x2E23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23D0u;
        // 0x2e23d4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23D8u;
        goto label_2e23d8;
    }
    ctx->pc = 0x2E23D0u;
    SET_GPR_U32(ctx, 31, 0x2E23D8u);
    ctx->pc = 0x2E23D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E23D0u;
    // 0x2e23d4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329450u, 0x2E23D0u, 0x2E23D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E23D8u;
label_2e23d8:
    // 0x2e23d8: 0x8e442c90  lw          $a0, 0x2C90($s2)
    ctx->pc = 0x2e23d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11408)));
label_2e23dc:
    // 0x2e23dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e23dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e23e0:
    // 0x2e23e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e23e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e23e4:
    // 0x2e23e4: 0xc0c450e  jal         func_311438
label_2e23e8:
    if (ctx->pc == 0x2E23E8u) {
        ctx->pc = 0x2E23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23E4u;
        // 0x2e23e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23ECu;
        goto label_2e23ec;
    }
    ctx->pc = 0x2E23E4u;
    SET_GPR_U32(ctx, 31, 0x2E23ECu);
    ctx->pc = 0x2E23E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E23E4u;
    // 0x2e23e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2E23E4u, 0x2E23ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E23ECu;
label_2e23ec:
    // 0x2e23ec: 0x10000010  b           . + 4 + (0x10 << 2)
label_2e23f0:
    if (ctx->pc == 0x2E23F0u) {
        ctx->pc = 0x2E23F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23ECu;
        // 0x2e23f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E23F4u;
        goto label_2e23f4;
    }
    ctx->pc = 0x2E23ECu;
    {
        const bool branch_taken_0x2e23ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E23F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23ECu;
        // 0x2e23f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23ec) {
            ctx->pc = 0x2E2430u;
            goto label_2e2430;
        }
    }
    ctx->pc = 0x2E23F4u;
label_2e23f4:
    // 0x2e23f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e23f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2e23f8:
    // 0x2e23f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e23f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e23fc:
    // 0x2e23fc: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e23fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e2400:
    // 0x2e2400: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_2e2404:
    if (ctx->pc == 0x2E2404u) {
        ctx->pc = 0x2E2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2400u;
        // 0x2e2404: 0x8ce7001c  lw          $a3, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2408u;
        goto label_2e2408;
    }
    ctx->pc = 0x2E2400u;
    {
        const bool branch_taken_0x2e2400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e2400) {
            ctx->pc = 0x2E2404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2400u;
            // 0x2e2404: 0x8ce7001c  lw          $a3, 0x1C($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2408u;
            goto label_2e2408;
        }
    }
    ctx->pc = 0x2E2408u;
label_2e2408:
    // 0x2e2408: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2e2408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2e240c:
    // 0x2e240c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2e240cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e2410:
    // 0x2e2410: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x2e2410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e2414:
    // 0x2e2414: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2e2414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e2418:
    // 0x2e2418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e2418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e241c:
    // 0x2e241c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2e241cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2420:
    // 0x2e2420: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e2420u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2424:
    // 0x2e2424: 0xc0b6668  jal         func_2D99A0
label_2e2428:
    if (ctx->pc == 0x2E2428u) {
        ctx->pc = 0x2E2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2424u;
        // 0x2e2428: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E242Cu;
        goto label_2e242c;
    }
    ctx->pc = 0x2E2424u;
    SET_GPR_U32(ctx, 31, 0x2E242Cu);
    ctx->pc = 0x2E2428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2424u;
    // 0x2e2428: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E2424u, 0x2E242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E242Cu;
label_2e242c:
    // 0x2e242c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e242cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2430:
    // 0x2e2430: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e2430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e2434:
    // 0x2e2434: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e2438:
    if (ctx->pc == 0x2E2438u) {
        ctx->pc = 0x2E2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2434u;
        // 0x2e2438: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E243Cu;
        goto label_2e243c;
    }
    ctx->pc = 0x2E2434u;
    {
        const bool branch_taken_0x2e2434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2434u;
        // 0x2e2438: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2434) {
            ctx->pc = 0x2E2488u;
            goto label_2e2488;
        }
    }
    ctx->pc = 0x2E243Cu;
label_2e243c:
    // 0x2e243c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e243cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2440:
    // 0x2e2440: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2444:
    // 0x2e2444: 0x0  nop
    ctx->pc = 0x2e2444u;
    // NOP
label_2e2448:
    // 0x2e2448: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e244c:
    // 0x2e244c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e244cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2450:
    // 0x2e2450: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2454:
    // 0x2e2454: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2458:
    // 0x2e2458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e245c:
    // 0x2e245c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e245cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2460:
    // 0x2e2460: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2464:
    // 0x2e2464: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2468:
    // 0x2e2468: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e246c:
    // 0x2e246c: 0xa0f809  jalr        $a1
label_2e2470:
    if (ctx->pc == 0x2E2470u) {
        ctx->pc = 0x2E2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E246Cu;
        // 0x2e2470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2474u;
        goto label_2e2474;
    }
    ctx->pc = 0x2E246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2474u);
        ctx->pc = 0x2E2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E246Cu;
        // 0x2e2470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E246Cu, 0x2E2474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2474u;
label_2e2474:
    // 0x2e2474: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e2474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e2478:
    // 0x2e2478: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e247c:
    if (ctx->pc == 0x2E247Cu) {
        ctx->pc = 0x2E247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2478u;
        // 0x2e247c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2480u;
        goto label_2e2480;
    }
    ctx->pc = 0x2E2478u;
    {
        const bool branch_taken_0x2e2478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2478u;
        // 0x2e247c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2478) {
            ctx->pc = 0x2E2448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2448;
        }
    }
    ctx->pc = 0x2E2480u;
label_2e2480:
    // 0x2e2480: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e2480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e2484:
    // 0x2e2484: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2488:
    // 0x2e2488: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e2488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e248c:
    // 0x2e248c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e248cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e2490:
    // 0x2e2490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2494:
    // 0x2e2494: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e2494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2498:
    // 0x2e2498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e2498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e249c:
    // 0x2e249c: 0x3e00008  jr          $ra
label_2e24a0:
    if (ctx->pc == 0x2E24A0u) {
        ctx->pc = 0x2E24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E249Cu;
        // 0x2e24a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E24A4u;
        goto label_fallthrough_0x2e249c;
    }
    ctx->pc = 0x2E249Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E249Cu;
        // 0x2e24a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E249Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e249c:
    ctx->pc = 0x2E24A4u;
}
