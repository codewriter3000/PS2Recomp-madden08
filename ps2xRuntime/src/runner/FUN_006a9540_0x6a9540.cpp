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

// Function: FUN_006a9540
// Address: 0x6a9540 - 0x6a9628
void FUN_006a9540_0x6a9540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a9540_0x6a9540");
#endif

    switch (ctx->pc) {
        case 0x6a960cu: goto label_6a960c;
        default: break;
    }

    ctx->pc = 0x6a9540u;

    // 0x6a9540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a9540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a9544: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x6a9544u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x6a9548: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x6a9548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a954c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6a954cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6a9550: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x6a9550u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9554: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x6a9554u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x6a9558: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x6a9558u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a955c: 0x10e00019  beqz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x6A955Cu;
    {
        const bool branch_taken_0x6a955c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A955Cu;
        // 0x6a9560: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a955c) {
            ctx->pc = 0x6A95C4u;
            goto label_6a95c4;
        }
    }
    ctx->pc = 0x6A9564u;
    // 0x6a9564: 0x8f82b590  lw          $v0, -0x4A70($gp)
    ctx->pc = 0x6a9564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948240)));
    // 0x6a9568: 0x14480008  bne         $v0, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A9568u;
    {
        const bool branch_taken_0x6a9568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x6A956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9568u;
        // 0x6a956c: 0xa1080  sll         $v0, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9568) {
            ctx->pc = 0x6A958Cu;
            goto label_6a958c;
        }
    }
    ctx->pc = 0x6A9570u;
    // 0x6a9570: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6a9570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a9574: 0x10e20004  beq         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A9574u;
    {
        const bool branch_taken_0x6a9574 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9574u;
        // 0x6a9578: 0x8f82b594  lw          $v0, -0x4A6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9574) {
            ctx->pc = 0x6A9588u;
            goto label_6a9588;
        }
    }
    ctx->pc = 0x6A957Cu;
    // 0x6a957c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a957cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6a9580: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A9580u;
    {
        const bool branch_taken_0x6a9580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9580u;
        // 0x6a9584: 0xaf82b594  sw          $v0, -0x4A6C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9580) {
            ctx->pc = 0x6A95C4u;
            goto label_6a95c4;
        }
    }
    ctx->pc = 0x6A9588u;
label_6a9588:
    // 0x6a9588: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x6a9588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_6a958c:
    // 0x6a958c: 0x24c3be88  addiu       $v1, $a2, -0x4178
    ctx->pc = 0x6a958cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950536));
    // 0x6a9590: 0x828c0  sll         $a1, $t0, 3
    ctx->pc = 0x6a9590u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x6a9594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a9594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a9598: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x6a9598u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a959c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6a959cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6a95a0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6a95a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6a95a4: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x6a95a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x6a95a8: 0xaf88b590  sw          $t0, -0x4A70($gp)
    ctx->pc = 0x6a95a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948240), GPR_U32(ctx, 8));
    // 0x6a95ac: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x6a95acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6a95b0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a95b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a95b4: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x6a95b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a95b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a95b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a95bc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6a95bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6a95c0: 0xaf83b594  sw          $v1, -0x4A6C($gp)
    ctx->pc = 0x6a95c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948244), GPR_U32(ctx, 3));
label_6a95c4:
    // 0x6a95c4: 0x24c3be88  addiu       $v1, $a2, -0x4178
    ctx->pc = 0x6a95c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950536));
    // 0x6a95c8: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x6a95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6a95cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a95ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a95d0: 0x848c0  sll         $t1, $t0, 3
    ctx->pc = 0x6a95d0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x6a95d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6a95d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6a95d8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a95d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a95dc: 0x8f86b594  lw          $a2, -0x4A6C($gp)
    ctx->pc = 0x6a95dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948244)));
    // 0x6a95e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a95e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a95e4: 0x1244821  addu        $t1, $t1, $a0
    ctx->pc = 0x6a95e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x6a95e8: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x6a95e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a95ec: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6a95ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6a95f0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6a95f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a95f4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x6a95f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x6a95f8: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x6a95f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a95fc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6a95fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6a9600: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6a9600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6a9604: 0xc1aa310  jal         func_6A8C40
    ctx->pc = 0x6A9604u;
    SET_GPR_U32(ctx, 31, 0x6A960Cu);
    ctx->pc = 0x6A9608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9604u;
    // 0x6a9608: 0x9d260000  lwu         $a2, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8C40u, 0x6A9604u, 0x6A960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A960Cu;
label_6a960c:
    // 0x6a960c: 0x8f84b594  lw          $a0, -0x4A6C($gp)
    ctx->pc = 0x6a960cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948244)));
    // 0x6a9610: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6a9610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a9614: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a9614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a9618: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6a9618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a961c: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x6a961cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x6a9620: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9620u;
        // 0x6a9624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9628u;
}
