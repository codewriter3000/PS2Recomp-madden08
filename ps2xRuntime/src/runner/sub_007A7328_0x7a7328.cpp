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

// Function: sub_007A7328
// Address: 0x7a7328 - 0x7a7498
void sub_007A7328_0x7a7328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7328_0x7a7328");
#endif

    switch (ctx->pc) {
        case 0x7a7328u: goto label_7a7328;
        case 0x7a732cu: goto label_7a732c;
        case 0x7a7330u: goto label_7a7330;
        case 0x7a7334u: goto label_7a7334;
        case 0x7a7338u: goto label_7a7338;
        case 0x7a733cu: goto label_7a733c;
        case 0x7a7340u: goto label_7a7340;
        case 0x7a7344u: goto label_7a7344;
        case 0x7a7348u: goto label_7a7348;
        case 0x7a734cu: goto label_7a734c;
        case 0x7a7350u: goto label_7a7350;
        case 0x7a7354u: goto label_7a7354;
        case 0x7a7358u: goto label_7a7358;
        case 0x7a735cu: goto label_7a735c;
        case 0x7a7360u: goto label_7a7360;
        case 0x7a7364u: goto label_7a7364;
        case 0x7a7368u: goto label_7a7368;
        case 0x7a736cu: goto label_7a736c;
        case 0x7a7370u: goto label_7a7370;
        case 0x7a7374u: goto label_7a7374;
        case 0x7a7378u: goto label_7a7378;
        case 0x7a737cu: goto label_7a737c;
        case 0x7a7380u: goto label_7a7380;
        case 0x7a7384u: goto label_7a7384;
        case 0x7a7388u: goto label_7a7388;
        case 0x7a738cu: goto label_7a738c;
        case 0x7a7390u: goto label_7a7390;
        case 0x7a7394u: goto label_7a7394;
        case 0x7a7398u: goto label_7a7398;
        case 0x7a739cu: goto label_7a739c;
        case 0x7a73a0u: goto label_7a73a0;
        case 0x7a73a4u: goto label_7a73a4;
        case 0x7a73a8u: goto label_7a73a8;
        case 0x7a73acu: goto label_7a73ac;
        case 0x7a73b0u: goto label_7a73b0;
        case 0x7a73b4u: goto label_7a73b4;
        case 0x7a73b8u: goto label_7a73b8;
        case 0x7a73bcu: goto label_7a73bc;
        case 0x7a73c0u: goto label_7a73c0;
        case 0x7a73c4u: goto label_7a73c4;
        case 0x7a73c8u: goto label_7a73c8;
        case 0x7a73ccu: goto label_7a73cc;
        case 0x7a73d0u: goto label_7a73d0;
        case 0x7a73d4u: goto label_7a73d4;
        case 0x7a73d8u: goto label_7a73d8;
        case 0x7a73dcu: goto label_7a73dc;
        case 0x7a73e0u: goto label_7a73e0;
        case 0x7a73e4u: goto label_7a73e4;
        case 0x7a73e8u: goto label_7a73e8;
        case 0x7a73ecu: goto label_7a73ec;
        case 0x7a73f0u: goto label_7a73f0;
        case 0x7a73f4u: goto label_7a73f4;
        case 0x7a73f8u: goto label_7a73f8;
        case 0x7a73fcu: goto label_7a73fc;
        case 0x7a7400u: goto label_7a7400;
        case 0x7a7404u: goto label_7a7404;
        case 0x7a7408u: goto label_7a7408;
        case 0x7a740cu: goto label_7a740c;
        case 0x7a7410u: goto label_7a7410;
        case 0x7a7414u: goto label_7a7414;
        case 0x7a7418u: goto label_7a7418;
        case 0x7a741cu: goto label_7a741c;
        case 0x7a7420u: goto label_7a7420;
        case 0x7a7424u: goto label_7a7424;
        case 0x7a7428u: goto label_7a7428;
        case 0x7a742cu: goto label_7a742c;
        case 0x7a7430u: goto label_7a7430;
        case 0x7a7434u: goto label_7a7434;
        case 0x7a7438u: goto label_7a7438;
        case 0x7a743cu: goto label_7a743c;
        case 0x7a7440u: goto label_7a7440;
        case 0x7a7444u: goto label_7a7444;
        case 0x7a7448u: goto label_7a7448;
        case 0x7a744cu: goto label_7a744c;
        case 0x7a7450u: goto label_7a7450;
        case 0x7a7454u: goto label_7a7454;
        case 0x7a7458u: goto label_7a7458;
        case 0x7a745cu: goto label_7a745c;
        case 0x7a7460u: goto label_7a7460;
        case 0x7a7464u: goto label_7a7464;
        case 0x7a7468u: goto label_7a7468;
        case 0x7a746cu: goto label_7a746c;
        case 0x7a7470u: goto label_7a7470;
        case 0x7a7474u: goto label_7a7474;
        case 0x7a7478u: goto label_7a7478;
        case 0x7a747cu: goto label_7a747c;
        case 0x7a7480u: goto label_7a7480;
        case 0x7a7484u: goto label_7a7484;
        case 0x7a7488u: goto label_7a7488;
        case 0x7a748cu: goto label_7a748c;
        case 0x7a7490u: goto label_7a7490;
        case 0x7a7494u: goto label_7a7494;
        default: break;
    }

    ctx->pc = 0x7a7328u;

label_7a7328:
    // 0x7a7328: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a7328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7a732c:
    // 0x7a732c: 0x9782589c  lhu         $v0, 0x589C($gp)
    ctx->pc = 0x7a732cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a7330:
    // 0x7a7330: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7a7330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7a7334:
    // 0x7a7334: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a7334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a7338:
    // 0x7a7338: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x7a7338u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_7a733c:
    // 0x7a733c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7a733cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7a7340:
    // 0x7a7340: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a7340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a7344:
    // 0x7a7344: 0x8f8458b0  lw          $a0, 0x58B0($gp)
    ctx->pc = 0x7a7344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7348:
    // 0x7a7348: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x7a7348u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7a734c:
    // 0x7a734c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7a734cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7a7350:
    // 0x7a7350: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7a7350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7a7354:
    // 0x7a7354: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x7a7354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_7a7358:
    // 0x7a7358: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7a7358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7a735c:
    // 0x7a735c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a735cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7a7360:
    // 0x7a7360: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7a7360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7a7364:
    // 0x7a7364: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7a7364u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a7368:
    // 0x7a7368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a7368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a736c:
    // 0x7a736c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7a736cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7a7370:
    // 0x7a7370: 0x90440012  lbu         $a0, 0x12($v0)
    ctx->pc = 0x7a7370u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_7a7374:
    // 0x7a7374: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
label_7a7378:
    if (ctx->pc == 0x7A7378u) {
        ctx->pc = 0x7A7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7374u;
        // 0x7a7378: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A737Cu;
        goto label_7a737c;
    }
    ctx->pc = 0x7A7374u;
    {
        const bool branch_taken_0x7a7374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x7A7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7374u;
        // 0x7a7378: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7374) {
            ctx->pc = 0x7A73C0u;
            goto label_7a73c0;
        }
    }
    ctx->pc = 0x7A737Cu;
label_7a737c:
    // 0x7a737c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7a737cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7a7380:
    // 0x7a7380: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
label_7a7384:
    if (ctx->pc == 0x7A7384u) {
        ctx->pc = 0x7A7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7380u;
        // 0x7a7384: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7388u;
        goto label_7a7388;
    }
    ctx->pc = 0x7A7380u;
    {
        const bool branch_taken_0x7a7380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7380u;
        // 0x7a7384: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7380) {
            ctx->pc = 0x7A73CCu;
            goto label_7a73cc;
        }
    }
    ctx->pc = 0x7A7388u;
label_7a7388:
    // 0x7a7388: 0x10000009  b           . + 4 + (0x9 << 2)
label_7a738c:
    if (ctx->pc == 0x7A738Cu) {
        ctx->pc = 0x7A738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7388u;
        // 0x7a738c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7390u;
        goto label_7a7390;
    }
    ctx->pc = 0x7A7388u;
    {
        const bool branch_taken_0x7a7388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7388u;
        // 0x7a738c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7388) {
            ctx->pc = 0x7A73B0u;
            goto label_7a73b0;
        }
    }
    ctx->pc = 0x7A7390u;
label_7a7390:
    // 0x7a7390: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7a7394:
    if (ctx->pc == 0x7A7394u) {
        ctx->pc = 0x7A7398u;
        goto label_7a7398;
    }
    ctx->pc = 0x7A7390u;
    {
        const bool branch_taken_0x7a7390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7390) {
            ctx->pc = 0x7A73A8u;
            goto label_7a73a8;
        }
    }
    ctx->pc = 0x7A7398u;
label_7a7398:
    // 0x7a7398: 0xc1f6302  jal         func_7D8C08
label_7a739c:
    if (ctx->pc == 0x7A739Cu) {
        ctx->pc = 0x7A739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7398u;
        // 0x7a739c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A73A0u;
        goto label_7a73a0;
    }
    ctx->pc = 0x7A7398u;
    SET_GPR_U32(ctx, 31, 0x7A73A0u);
    ctx->pc = 0x7A739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7398u;
    // 0x7a739c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A7398u, 0x7A73A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A73A0u;
label_7a73a0:
    // 0x7a73a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7a73a4:
    if (ctx->pc == 0x7A73A4u) {
        ctx->pc = 0x7A73A8u;
        goto label_7a73a8;
    }
    ctx->pc = 0x7A73A0u;
    {
        const bool branch_taken_0x7a73a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a73a0) {
            ctx->pc = 0x7A73B0u;
            goto label_7a73b0;
        }
    }
    ctx->pc = 0x7A73A8u;
label_7a73a8:
    // 0x7a73a8: 0xc1f82bc  jal         func_7E0AF0
label_7a73ac:
    if (ctx->pc == 0x7A73ACu) {
        ctx->pc = 0x7A73B0u;
        goto label_7a73b0;
    }
    ctx->pc = 0x7A73A8u;
    SET_GPR_U32(ctx, 31, 0x7A73B0u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7A73A8u, 0x7A73B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A73B0u;
label_7a73b0:
    // 0x7a73b0: 0xc1e9f90  jal         func_7A7E40
label_7a73b4:
    if (ctx->pc == 0x7A73B4u) {
        ctx->pc = 0x7A73B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A73B0u;
        // 0x7a73b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A73B8u;
        goto label_7a73b8;
    }
    ctx->pc = 0x7A73B0u;
    SET_GPR_U32(ctx, 31, 0x7A73B8u);
    ctx->pc = 0x7A73B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A73B0u;
    // 0x7a73b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x7A73B0u, 0x7A73B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A73B8u;
label_7a73b8:
    // 0x7a73b8: 0x1453fff5  bne         $v0, $s3, . + 4 + (-0xB << 2)
label_7a73bc:
    if (ctx->pc == 0x7A73BCu) {
        ctx->pc = 0x7A73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A73B8u;
        // 0x7a73bc: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A73C0u;
        goto label_7a73c0;
    }
    ctx->pc = 0x7A73B8u;
    {
        const bool branch_taken_0x7a73b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x7A73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A73B8u;
        // 0x7a73bc: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a73b8) {
            ctx->pc = 0x7A7390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7390;
        }
    }
    ctx->pc = 0x7A73C0u;
label_7a73c0:
    // 0x7a73c0: 0xc1e99ea  jal         func_7A67A8
label_7a73c4:
    if (ctx->pc == 0x7A73C4u) {
        ctx->pc = 0x7A73C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A73C0u;
        // 0x7a73c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A73C8u;
        goto label_7a73c8;
    }
    ctx->pc = 0x7A73C0u;
    SET_GPR_U32(ctx, 31, 0x7A73C8u);
    ctx->pc = 0x7A73C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A73C0u;
    // 0x7a73c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A67A8u, 0x7A73C0u, 0x7A73C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A73C8u;
label_7a73c8:
    // 0x7a73c8: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a73c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a73cc:
    // 0x7a73cc: 0x108940  sll         $s1, $s0, 5
    ctx->pc = 0x7a73ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_7a73d0:
    // 0x7a73d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7a73d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a73d4:
    // 0x7a73d4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7a73d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_7a73d8:
    // 0x7a73d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a73dc:
    // 0x7a73dc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7a73dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_7a73e0:
    // 0x7a73e0: 0xa0440012  sb          $a0, 0x12($v0)
    ctx->pc = 0x7a73e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 4));
label_7a73e4:
    // 0x7a73e4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7a73e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_7a73e8:
    // 0x7a73e8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7a73e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7a73ec:
    // 0x7a73ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7a73ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7a73f0:
    // 0x7a73f0: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a73f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a73f4:
    // 0x7a73f4: 0x8f8458ac  lw          $a0, 0x58AC($gp)
    ctx->pc = 0x7a73f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22700)));
label_7a73f8:
    // 0x7a73f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a73f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a73fc:
    // 0x7a73fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a73fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7a7400:
    // 0x7a7400: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x7a7400u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_7a7404:
    // 0x7a7404: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x7a7404u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
label_7a7408:
    // 0x7a7408: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x7a7408u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_7a740c:
    // 0x7a740c: 0xc1eb55c  jal         func_7AD570
label_7a7410:
    if (ctx->pc == 0x7A7410u) {
        ctx->pc = 0x7A7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A740Cu;
        // 0x7a7410: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7414u;
        goto label_7a7414;
    }
    ctx->pc = 0x7A740Cu;
    SET_GPR_U32(ctx, 31, 0x7A7414u);
    ctx->pc = 0x7A7410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A740Cu;
    // 0x7a7410: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7A740Cu, 0x7A7414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7414u;
label_7a7414:
    // 0x7a7414: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_7a7418:
    if (ctx->pc == 0x7A7418u) {
        ctx->pc = 0x7A7418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7414u;
        // 0x7a7418: 0x8f821a14  lw          $v0, 0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A741Cu;
        goto label_7a741c;
    }
    ctx->pc = 0x7A7414u;
    {
        const bool branch_taken_0x7a7414 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7414u;
        // 0x7a7418: 0x8f821a14  lw          $v0, 0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7414) {
            ctx->pc = 0x7A7430u;
            goto label_7a7430;
        }
    }
    ctx->pc = 0x7A741Cu;
label_7a741c:
    // 0x7a741c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a7420:
    // 0x7a7420: 0x40f809  jalr        $v0
label_7a7424:
    if (ctx->pc == 0x7A7424u) {
        ctx->pc = 0x7A7424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7420u;
        // 0x7a7424: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7428u;
        goto label_7a7428;
    }
    ctx->pc = 0x7A7420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A7428u);
        ctx->pc = 0x7A7424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7420u;
        // 0x7a7424: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7420u, 0x7A7428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A7428u;
label_7a7428:
    // 0x7a7428: 0x10000011  b           . + 4 + (0x11 << 2)
label_7a742c:
    if (ctx->pc == 0x7A742Cu) {
        ctx->pc = 0x7A742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7428u;
        // 0x7a742c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7430u;
        goto label_7a7430;
    }
    ctx->pc = 0x7A7428u;
    {
        const bool branch_taken_0x7a7428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7428u;
        // 0x7a742c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7428) {
            ctx->pc = 0x7A7470u;
            goto label_7a7470;
        }
    }
    ctx->pc = 0x7A7430u;
label_7a7430:
    // 0x7a7430: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7434:
    // 0x7a7434: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a7434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a7438:
    // 0x7a7438: 0xc1e9840  jal         func_7A6100
label_7a743c:
    if (ctx->pc == 0x7A743Cu) {
        ctx->pc = 0x7A743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7438u;
        // 0x7a743c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7440u;
        goto label_7a7440;
    }
    ctx->pc = 0x7A7438u;
    SET_GPR_U32(ctx, 31, 0x7A7440u);
    ctx->pc = 0x7A743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7438u;
    // 0x7a743c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x7A7438u, 0x7A7440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7440u;
label_7a7440:
    // 0x7a7440: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7444:
    // 0x7a7444: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7a7444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7a7448:
    // 0x7a7448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a7448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a744c:
    // 0x7a744c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a7450:
    // 0x7a7450: 0xc1e9fa2  jal         func_7A7E88
label_7a7454:
    if (ctx->pc == 0x7A7454u) {
        ctx->pc = 0x7A7454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7450u;
        // 0x7a7454: 0xa4430016  sh          $v1, 0x16($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7458u;
        goto label_7a7458;
    }
    ctx->pc = 0x7A7450u;
    SET_GPR_U32(ctx, 31, 0x7A7458u);
    ctx->pc = 0x7A7454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7450u;
    // 0x7a7454: 0xa4430016  sh          $v1, 0x16($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7450u, 0x7A7458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7458u;
label_7a7458:
    // 0x7a7458: 0xc1e98f6  jal         func_7A63D8
label_7a745c:
    if (ctx->pc == 0x7A745Cu) {
        ctx->pc = 0x7A745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7458u;
        // 0x7a745c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7460u;
        goto label_7a7460;
    }
    ctx->pc = 0x7A7458u;
    SET_GPR_U32(ctx, 31, 0x7A7460u);
    ctx->pc = 0x7A745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7458u;
    // 0x7a745c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A7458u, 0x7A7460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7460u;
label_7a7460:
    // 0x7a7460: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a7460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7464:
    // 0x7a7464: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a7464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7a7468:
    // 0x7a7468: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x7a7468u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
label_7a746c:
    // 0x7a746c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7a746cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a7470:
    // 0x7a7470: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7a7470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a7474:
    // 0x7a7474: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7a7474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a7478:
    // 0x7a7478: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7a7478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a747c:
    // 0x7a747c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7a747cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a7480:
    // 0x7a7480: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7a7480u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a7484:
    // 0x7a7484: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7a7484u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a7488:
    // 0x7a7488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a7488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a748c:
    // 0x7a748c: 0x3e00008  jr          $ra
label_7a7490:
    if (ctx->pc == 0x7A7490u) {
        ctx->pc = 0x7A7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A748Cu;
        // 0x7a7490: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7494u;
        goto label_7a7494;
    }
    ctx->pc = 0x7A748Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A748Cu;
        // 0x7a7490: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A748Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7494u;
label_7a7494:
    // 0x7a7494: 0x0  nop
    ctx->pc = 0x7a7494u;
    // NOP
}
