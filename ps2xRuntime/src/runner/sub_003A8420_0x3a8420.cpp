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

// Function: sub_003A8420
// Address: 0x3a8420 - 0x3a85e8
void sub_003A8420_0x3a8420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8420_0x3a8420");
#endif

    switch (ctx->pc) {
        case 0x3a8454u: goto label_3a8454;
        case 0x3a8470u: goto label_3a8470;
        case 0x3a84c0u: goto label_3a84c0;
        case 0x3a853cu: goto label_3a853c;
        case 0x3a8550u: goto label_3a8550;
        case 0x3a85a0u: goto label_3a85a0;
        case 0x3a85acu: goto label_3a85ac;
        case 0x3a85c0u: goto label_3a85c0;
        default: break;
    }

    ctx->pc = 0x3a8420u;

    // 0x3a8420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a8424: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8428: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a842c: 0x24420158  addiu       $v0, $v0, 0x158
    ctx->pc = 0x3a842cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 344));
    // 0x3a8430: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a8434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a8434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a843c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a843cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a8440: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3a8440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a8444: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8444u;
    {
        const bool branch_taken_0x3a8444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8444u;
        // 0x3a8448: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8444) {
            ctx->pc = 0x3A8454u;
            goto label_3a8454;
        }
    }
    ctx->pc = 0x3A844Cu;
    // 0x3a844c: 0xc0e7c4c  jal         func_39F130
    ctx->pc = 0x3A844Cu;
    SET_GPR_U32(ctx, 31, 0x3A8454u);
    ctx->pc = 0x39F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39F130u, 0x3A844Cu, 0x3A8454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8454u;
label_3a8454:
    // 0x3a8454: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8458: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a8458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a845c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a845cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a8460: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8460u;
    {
        const bool branch_taken_0x3a8460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8460u;
        // 0x3a8464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8460) {
            ctx->pc = 0x3A8470u;
            goto label_3a8470;
        }
    }
    ctx->pc = 0x3A8468u;
    // 0x3a8468: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A8468u;
    SET_GPR_U32(ctx, 31, 0x3A8470u);
    ctx->pc = 0x3A846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8468u;
    // 0x3a846c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A8468u, 0x3A8470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8470u;
label_3a8470:
    // 0x3a8470: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a8474: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a8474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a847c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A847Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A847Cu;
        // 0x3a8480: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A847Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8484u;
    // 0x3a8484: 0x0  nop
    ctx->pc = 0x3a8484u;
    // NOP
    // 0x3a8488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a8488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3a848c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a848cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3a8490: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3a8490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8494: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a8494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3a8498: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3a8498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3a849c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3a849cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a84a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a84a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3a84a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3a84a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a84a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a84a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a84ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a84acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a84b0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3a84b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a84b4: 0x24a549a8  addiu       $a1, $a1, 0x49A8
    ctx->pc = 0x3a84b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18856));
    // 0x3a84b8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3A84B8u;
    SET_GPR_U32(ctx, 31, 0x3A84C0u);
    ctx->pc = 0x3A84BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A84B8u;
    // 0x3a84bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3A84B8u, 0x3A84C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A84C0u;
label_3a84c0:
    // 0x3a84c0: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x3A84C0u;
    {
        const bool branch_taken_0x3a84c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a84c0) {
            ctx->pc = 0x3A84C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A84C0u;
            // 0x3a84c4: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A8544u;
            goto label_3a8544;
        }
    }
    ctx->pc = 0x3A84C8u;
    // 0x3a84c8: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x3a84c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3a84cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3a84ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a84d0: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x3a84d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x3a84d4: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3A84D4u;
    {
        const bool branch_taken_0x3a84d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3A84D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A84D4u;
        // 0x3a84d8: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a84d4) {
            ctx->pc = 0x3A8500u;
            goto label_3a8500;
        }
    }
    ctx->pc = 0x3A84DCu;
    // 0x3a84dc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3A84DCu;
    {
        const bool branch_taken_0x3a84dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A84E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A84DCu;
        // 0x3a84e0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a84dc) {
            ctx->pc = 0x3A8524u;
            goto label_3a8524;
        }
    }
    ctx->pc = 0x3A84E4u;
    // 0x3a84e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3a84e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a84e8: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A84E8u;
    {
        const bool branch_taken_0x3a84e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3A84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A84E8u;
        // 0x3a84ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a84e8) {
            ctx->pc = 0x3A8518u;
            goto label_3a8518;
        }
    }
    ctx->pc = 0x3A84F0u;
    // 0x3a84f0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A84F0u;
    {
        const bool branch_taken_0x3a84f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3A84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A84F0u;
        // 0x3a84f4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a84f0) {
            ctx->pc = 0x3A850Cu;
            goto label_3a850c;
        }
    }
    ctx->pc = 0x3A84F8u;
    // 0x3a84f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3A84F8u;
    {
        const bool branch_taken_0x3a84f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A84FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A84F8u;
        // 0x3a84fc: 0x24501390  addiu       $s0, $v0, 0x1390 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a84f8) {
            ctx->pc = 0x3A8528u;
            goto label_3a8528;
        }
    }
    ctx->pc = 0x3A8500u;
label_3a8500:
    // 0x3a8500: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a8500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a8504: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3A8504u;
    {
        const bool branch_taken_0x3a8504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8504u;
        // 0x3a8508: 0x24501378  addiu       $s0, $v0, 0x1378 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8504) {
            ctx->pc = 0x3A8528u;
            goto label_3a8528;
        }
    }
    ctx->pc = 0x3A850Cu;
label_3a850c:
    // 0x3a850c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a850cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a8510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A8510u;
    {
        const bool branch_taken_0x3a8510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8510u;
        // 0x3a8514: 0x24501380  addiu       $s0, $v0, 0x1380 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8510) {
            ctx->pc = 0x3A8528u;
            goto label_3a8528;
        }
    }
    ctx->pc = 0x3A8518u;
label_3a8518:
    // 0x3a8518: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a8518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a851c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3A851Cu;
    {
        const bool branch_taken_0x3a851c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A851Cu;
        // 0x3a8520: 0x24501388  addiu       $s0, $v0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a851c) {
            ctx->pc = 0x3A8528u;
            goto label_3a8528;
        }
    }
    ctx->pc = 0x3A8524u;
label_3a8524:
    // 0x3a8524: 0x24501390  addiu       $s0, $v0, 0x1390
    ctx->pc = 0x3a8524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5008));
label_3a8528:
    // 0x3a8528: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x3a8528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x3a852c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a852cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8530: 0x248449c0  addiu       $a0, $a0, 0x49C0
    ctx->pc = 0x3a8530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18880));
    // 0x3a8534: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A8534u;
    SET_GPR_U32(ctx, 31, 0x3A853Cu);
    ctx->pc = 0x3A8538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8534u;
    // 0x3a8538: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A8534u, 0x3A853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A853Cu;
label_3a853c:
    // 0x3a853c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A853Cu;
    {
        const bool branch_taken_0x3a853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A853Cu;
        // 0x3a8540: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a853c) {
            ctx->pc = 0x3A8554u;
            goto label_3a8554;
        }
    }
    ctx->pc = 0x3A8544u;
label_3a8544:
    // 0x3a8544: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a8544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8548: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A8548u;
    SET_GPR_U32(ctx, 31, 0x3A8550u);
    ctx->pc = 0x3A854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8548u;
    // 0x3a854c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A8548u, 0x3A8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8550u;
label_3a8550:
    // 0x3a8550: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a8550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a8554:
    // 0x3a8554: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a8554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a8558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a8558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a855c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3a855cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8564: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8564u;
        // 0x3a8568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A856Cu;
    // 0x3a856c: 0x0  nop
    ctx->pc = 0x3a856cu;
    // NOP
    // 0x3a8570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a8574: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8578: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a857c: 0x24420178  addiu       $v0, $v0, 0x178
    ctx->pc = 0x3a857cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 376));
    // 0x3a8580: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a8584: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a8584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a858c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a858cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8590: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a8590u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a8594: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a8594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a8598: 0xc0ea23e  jal         func_3A88F8
    ctx->pc = 0x3A8598u;
    SET_GPR_U32(ctx, 31, 0x3A85A0u);
    ctx->pc = 0x3A859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8598u;
    // 0x3a859c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A88F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A88F8u, 0x3A8598u, 0x3A85A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A85A0u;
label_3a85a0:
    // 0x3a85a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a85a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a85a4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A85A4u;
    SET_GPR_U32(ctx, 31, 0x3A85ACu);
    ctx->pc = 0x3A85A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A85A4u;
    // 0x3a85a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A85A4u, 0x3A85ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A85ACu;
label_3a85ac:
    // 0x3a85ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a85acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a85b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A85B0u;
    {
        const bool branch_taken_0x3a85b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A85B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A85B0u;
        // 0x3a85b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a85b0) {
            ctx->pc = 0x3A85C0u;
            goto label_3a85c0;
        }
    }
    ctx->pc = 0x3A85B8u;
    // 0x3a85b8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A85B8u;
    SET_GPR_U32(ctx, 31, 0x3A85C0u);
    ctx->pc = 0x3A85BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A85B8u;
    // 0x3a85bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A85B8u, 0x3A85C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A85C0u;
label_3a85c0:
    // 0x3a85c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a85c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a85c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a85c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a85c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a85c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a85cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A85CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A85D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A85CCu;
        // 0x3a85d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A85CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A85D4u;
    // 0x3a85d4: 0x0  nop
    ctx->pc = 0x3a85d4u;
    // NOP
    // 0x3a85d8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a85d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a85dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A85DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A85DCu;
        // 0x3a85e0: 0x24424aa0  addiu       $v0, $v0, 0x4AA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A85DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A85E4u;
    // 0x3a85e4: 0x0  nop
    ctx->pc = 0x3a85e4u;
    // NOP
}
